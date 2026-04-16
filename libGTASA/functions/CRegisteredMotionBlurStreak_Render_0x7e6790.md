# Function: `Render`

> **Qualified Name:** `CRegisteredMotionBlurStreak::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6790` |
| **Signature** | `void Render(CRegisteredMotionBlurStreak * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRegisteredMotionBlurStreak` |
| **Class** | `CRegisteredMotionBlurStreak` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x7e6790` .. `0x7e693f` |

## Function Metadata

**Comment:**

specialfx.cpp:1775
DWARF DIE: 1290e9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CRegisteredMotionBlurStreak * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e6790
 * Qualified namespace: CRegisteredMotionBlurStreak
 * Class / struct (namespace): CRegisteredMotionBlurStreak
 * Signature: void Render(CRegisteredMotionBlurStreak * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: void * | void
 * TYPE: CRegisteredMotionBlurStreak * | CRegisteredMotionBlurStreak
 * TYPE: uint3 | uint3
 * TYPE: long | long
 * TYPE: int | int
 */

/* specialfx.cpp:1775
   DWARF DIE: 1290e9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CRegisteredMotionBlurStreak * this) */

void __thiscall CRegisteredMotionBlurStreak::Render(CRegisteredMotionBlurStreak *this)

{
  long lVar1;
  uint3 uVar2;
  uint3 uVar3;
  uint3 uVar4;
  uint3 uVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  CVector *pCVar9;
  uint uVar10;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 Intensity@[???]
                       Unresolved local var: Int32 IntensityNext@[???] */
  pCVar9 = this->SecondPoints;
  uVar10 = 0xaa;
  lVar8 = 0;
  do {
    lVar1 = lVar8 + 1;
    if ((this->bThisOneUsed[lVar8] != false) && (this->bThisOneUsed[lVar8 + 1] != false)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      uVar2._0_1_ = this->R;
      uVar2._1_1_ = this->G;
      uVar2._2_1_ = this->B;
      iVar7 = (int)((float)(int)(((uVar10 + 0x55) / 3) * (uint)this->A) / 255.0);
      StreakVertices[0].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)((uint)uVar2 | iVar7 << 0x18)
      ;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      uVar3._0_1_ = this->R;
      uVar3._1_1_ = this->G;
      uVar3._2_1_ = this->B;
      StreakVertices[1].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(iVar7 << 0x18 | (uint)uVar3)
      ;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      uVar4._0_1_ = this->R;
      uVar4._1_1_ = this->G;
      uVar4._2_1_ = this->B;
      iVar7 = (int)((float)(int)((uVar10 / 3) * (uint)this->A) / 255.0);
      StreakVertices[2].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(iVar7 << 0x18 | (uint)uVar4)
      ;
                    /* Begin: lexical_block_3
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      uVar5._0_1_ = this->R;
      uVar5._1_1_ = this->G;
      uVar5._2_1_ = this->B;
      StreakVertices[3].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(iVar7 << 0x18 | (uint)uVar5)
      ;
                    /* Begin: lexical_block_4
                       Unresolved local var: RwV3d tempV3d@[???] */
      StreakVertices[0].position.x = pCVar9[-3].super_RwV3d.x;
      StreakVertices[0].position.y = pCVar9[-3].super_RwV3d.y;
      StreakVertices[0].position.z = pCVar9[-3].super_RwV3d.z;
                    /* Begin: lexical_block_5
                       Unresolved local var: RwV3d tempV3d@[???] */
      StreakVertices[1].position.x = (pCVar9->super_RwV3d).x;
      StreakVertices[1].position.y = (pCVar9->super_RwV3d).y;
      StreakVertices[1].position.z = (pCVar9->super_RwV3d).z;
                    /* Begin: lexical_block_6
                       Unresolved local var: RwV3d tempV3d@[???] */
      StreakVertices[2].position.x = pCVar9[-2].super_RwV3d.x;
      StreakVertices[2].position.y = pCVar9[-2].super_RwV3d.y;
      StreakVertices[2].position.z = pCVar9[-2].super_RwV3d.z;
                    /* Begin: lexical_block_7
                       Unresolved local var: RwV3d tempV3d@[???] */
      StreakVertices[3].position.x = pCVar9[1].super_RwV3d.x;
      StreakVertices[3].position.y = pCVar9[1].super_RwV3d.y;
      StreakVertices[3].position.z = pCVar9[1].super_RwV3d.z;
      LittleTest();
      pvVar6 = RwIm3DTransform(StreakVertices,4,(RwMatrix *)0x0,1);
      if (pvVar6 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,StreakIndexList,0xc);
        RwIm3DEnd();
      }
    }
    uVar10 = uVar10 - 0x55;
    pCVar9 = pCVar9 + 1;
    lVar8 = lVar1;
  } while (lVar1 != 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e67c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e67c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e67d0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| 3 | `0x7e67dc` | **COPY** | `(unique, 0x1000043b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x7e67e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e67e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e67e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4), (ram, 0xdfe394, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4), (ram, 0xdfe400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7e67e0` | **MULTIEQUAL** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4), (ram, 0xdfe410, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7e67e4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 20 | `0x7e67e4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e67e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7e67e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x7e67ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7e67ec` | **CBRANCH** | `` | `(ram, 0x7e6910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e67f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x7e67f0` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x7e67f0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e67f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000233, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7e67f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x7e67f4` | **CBRANCH** | `` | `(ram, 0x7e6910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7e67f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7e67f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e67fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x55, 4)` | Integer addition |
| 34 | `0x7e6818` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 35 | `0x7e6818` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 36 | `0x7e6818` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7e681c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer multiplication |
| 38 | `0x7e681c` | **INT_DIV** | `(register, 0x4050, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Unsigned integer division |
| 39 | `0x7e6820` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e6820` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e6820` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e6820` | **PIECE** | `(unique, 0x10000198, 2)` | `(unique, 0x10000199, 1), (unique, 0x10000198, 1)` | Concatenate two values into a larger one |
| 43 | `0x7e6820` | **PIECE** | `(unique, 0x10000197, 3)` | `(unique, 0x10000198, 2), (unique, 0x10000197, 1)` | Concatenate two values into a larger one |
| 44 | `0x7e6820` | **LOAD** | `(unique, 0x10000197, 1)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 45 | `0x7e6820` | **LOAD** | `(unique, 0x10000198, 1)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 46 | `0x7e6820` | **LOAD** | `(unique, 0x10000199, 1)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 47 | `0x7e6824` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000044b, 4)` | P-code operation |
| 48 | `0x7e6824` | **CAST** | `(unique, 0x1000044b, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 49 | `0x7e682c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 50 | `0x7e6830` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 51 | `0x7e6834` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000197, 3)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7e6838` | **INT_OR** | `(unique, 0x1000044f, 4)` | `(unique, 0x28400, 4), (unique, 0x1000003c, 4)` | Bitwise OR |
| 53 | `0x7e6838` | **INT_LEFT** | `(unique, 0x1000003c, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 54 | `0x7e6838` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| 55 | `0x7e6840` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000453, 4)` | P-code operation |
| 56 | `0x7e6840` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 57 | `0x7e684c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e684c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e684c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e684c` | **PIECE** | `(unique, 0x100001d2, 2)` | `(unique, 0x100001d3, 1), (unique, 0x100001d2, 1)` | Concatenate two values into a larger one |
| 61 | `0x7e684c` | **PIECE** | `(unique, 0x100001d1, 3)` | `(unique, 0x100001d2, 2), (unique, 0x100001d1, 1)` | Concatenate two values into a larger one |
| 62 | `0x7e684c` | **LOAD** | `(unique, 0x100001d1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 63 | `0x7e684c` | **LOAD** | `(unique, 0x100001d2, 1)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 64 | `0x7e684c` | **LOAD** | `(unique, 0x100001d3, 1)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 65 | `0x7e6850` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 66 | `0x7e685c` | **INT_ZEXT** | `(unique, 0x28700, 4)` | `(unique, 0x100001d1, 3)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7e685c` | **INT_OR** | `(unique, 0x10000457, 4)` | `(unique, 0x1000016c, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 68 | `0x7e685c` | **INT_LEFT** | `(unique, 0x1000016c, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 69 | `0x7e685c` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| 70 | `0x7e686c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e686c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e686c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e686c` | **PIECE** | `(unique, 0x100001dc, 2)` | `(unique, 0x100001dd, 1), (unique, 0x100001dc, 1)` | Concatenate two values into a larger one |
| 74 | `0x7e686c` | **PIECE** | `(unique, 0x100001db, 3)` | `(unique, 0x100001dc, 2), (unique, 0x100001db, 1)` | Concatenate two values into a larger one |
| 75 | `0x7e686c` | **LOAD** | `(unique, 0x100001db, 1)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 76 | `0x7e686c` | **LOAD** | `(unique, 0x100001dc, 1)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 77 | `0x7e686c` | **LOAD** | `(unique, 0x100001dd, 1)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 78 | `0x7e6870` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 79 | `0x7e687c` | **INT_ZEXT** | `(unique, 0x28700, 4)` | `(unique, 0x100001db, 3)` | Zero-extend integer to a larger bit-width |
| 80 | `0x7e687c` | **INT_OR** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000017c, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 81 | `0x7e687c` | **INT_LEFT** | `(unique, 0x1000017c, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 82 | `0x7e687c` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| 83 | `0x7e688c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e688c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e688c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e688c` | **PIECE** | `(unique, 0x100001e6, 2)` | `(unique, 0x100001e7, 1), (unique, 0x100001e6, 1)` | Concatenate two values into a larger one |
| 87 | `0x7e688c` | **PIECE** | `(unique, 0x100001e5, 3)` | `(unique, 0x100001e6, 2), (unique, 0x100001e5, 1)` | Concatenate two values into a larger one |
| 88 | `0x7e688c` | **LOAD** | `(unique, 0x100001e5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 89 | `0x7e688c` | **LOAD** | `(unique, 0x100001e6, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 90 | `0x7e688c` | **LOAD** | `(unique, 0x100001e7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 91 | `0x7e6898` | **INT_ZEXT** | `(unique, 0x28700, 4)` | `(unique, 0x100001e5, 3)` | Zero-extend integer to a larger bit-width |
| 92 | `0x7e6898` | **INT_OR** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000018c, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 93 | `0x7e6898` | **INT_LEFT** | `(unique, 0x1000018c, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 94 | `0x7e6898` | **CAST** | `(unique, 0x28800, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| 95 | `0x7e68a0` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7e68a0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e68a0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e68a0` | **PTRADD** | `(unique, 0x100003a3, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7e68a0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e68a0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e68a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 102 | `0x7e68a0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 103 | `0x7e68a0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 104 | `0x7e68a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x7e68a4` | **PTRADD** | `(unique, 0x10000283, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7e68a4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e68a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e68b0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e68b0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e68b0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e68b0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e68b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 113 | `0x7e68b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 114 | `0x7e68b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 115 | `0x7e68b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7e68b4` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7e68b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e68c0` | **PTRADD** | `(unique, 0x100003db, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e68c0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e68c0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7e68c0` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7e68c0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7e68c0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e68c0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 125 | `0x7e68c0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 126 | `0x7e68c0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 127 | `0x7e68c4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 128 | `0x7e68c4` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7e68c4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7e68c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e68d0` | **PTRADD** | `(unique, 0x1000040b, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7e68d0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7e68d0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e68d0` | **PTRADD** | `(unique, 0x10000423, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7e68d0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e68d0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7e68d0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 138 | `0x7e68d0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 139 | `0x7e68d0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 140 | `0x7e68d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x7e68d4` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7e68d4` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e68d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e68e0` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 145 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe38c, 8)` | `(register, 0x4040, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe394, 4)` | `(unique, 0x49100, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3a4, 4)` | `(unique, 0x28400, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3b0, 8)` | `(register, 0x4040, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3b8, 4)` | `(unique, 0x48f00, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3c8, 4)` | `(unique, 0x28800, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3d4, 8)` | `(register, 0x4040, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3dc, 4)` | `(unique, 0x49100, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3ec, 4)` | `(unique, 0x28800, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe3f8, 8)` | `(register, 0x4040, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe400, 4)` | `(unique, 0x48f00, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e68e0` | **INDIRECT** | `(ram, 0xdfe410, 4)` | `(unique, 0x28800, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e68f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100001eb, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 158 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e68f4` | **INDIRECT** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e68f4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xdfe38c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e68f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x7e68f8` | **CBRANCH** | `` | `(ram, 0x7e6910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7e6908` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001f3, 8), (const,...` | Direct function call |
| 174 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e6908` | **INDIRECT** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e6908` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xdfe5b0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e690c` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 188 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e690c` | **INDIRECT** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e6910` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x55, 4)` | Integer subtraction |
| 201 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7e6910` | **MULTIEQUAL** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7e6914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 214 | `0x7e6918` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7e6920` | **CBRANCH** | `` | `(ram, 0x7e67e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7e6920` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 217 | `0x7e693c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 218 | `0x7e693c` | **COPY** | `(ram, 0xdfe38c, 8)` | `(ram, 0xdfe38c, 8)` | Direct copy/assignment of a value |
| 219 | `0x7e693c` | **COPY** | `(ram, 0xdfe394, 4)` | `(ram, 0xdfe394, 4)` | Direct copy/assignment of a value |
| 220 | `0x7e693c` | **COPY** | `(ram, 0xdfe3a4, 4)` | `(ram, 0xdfe3a4, 4)` | Direct copy/assignment of a value |
| 221 | `0x7e693c` | **COPY** | `(ram, 0xdfe3b0, 8)` | `(ram, 0xdfe3b0, 8)` | Direct copy/assignment of a value |
| 222 | `0x7e693c` | **COPY** | `(ram, 0xdfe3b8, 4)` | `(ram, 0xdfe3b8, 4)` | Direct copy/assignment of a value |
| 223 | `0x7e693c` | **COPY** | `(ram, 0xdfe3c8, 4)` | `(ram, 0xdfe3c8, 4)` | Direct copy/assignment of a value |
| 224 | `0x7e693c` | **COPY** | `(ram, 0xdfe3d4, 8)` | `(ram, 0xdfe3d4, 8)` | Direct copy/assignment of a value |
| 225 | `0x7e693c` | **COPY** | `(ram, 0xdfe3dc, 4)` | `(ram, 0xdfe3dc, 4)` | Direct copy/assignment of a value |
| 226 | `0x7e693c` | **COPY** | `(ram, 0xdfe3ec, 4)` | `(ram, 0xdfe3ec, 4)` | Direct copy/assignment of a value |
| 227 | `0x7e693c` | **COPY** | `(ram, 0xdfe3f8, 8)` | `(ram, 0xdfe3f8, 8)` | Direct copy/assignment of a value |
| 228 | `0x7e693c` | **COPY** | `(ram, 0xdfe400, 4)` | `(ram, 0xdfe400, 4)` | Direct copy/assignment of a value |
| 229 | `0x7e693c` | **COPY** | `(ram, 0xdfe410, 4)` | `(ram, 0xdfe410, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 463 | 855 | 392 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 116 | 855 | 739 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 855 | 857 | 2 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 784 | 1155 | 371 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 784 | 1188 | 404 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 784 | 1253 | 469 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 449 | 450 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1155 | 1219 | 64 |
| uVar5 | (unique, 0x100001e5, 3) | ? | — | 399 | 1221 | 822 |
| lVar8 | (unique, 0x1000043b, 8) | ? | — | 728 | 1259 | 531 |
| lVar8 | (unique, 0x10000443, 8) | ? | — | 728 | 1260 | 532 |
| lVar8 | (register, 0x4040, 8) | ? | — | 96 | 1162 | 1066 |
| iVar7 | (register, 0x4040, 4) | ? | — | 168 | 963 | 795 |
| iVar7 | (register, 0x4058, 4) | ? | — | 287 | 971 | 684 |
| uVar2 | (unique, 0x10000197, 3) | ? | — | 181 | 1197 | 1016 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 96 | 1260 | 1164 |
| uVar4 | (unique, 0x100001db, 3) | ? | — | 337 | 1213 | 876 |
| uVar3 | (unique, 0x100001d1, 3) | ? | — | 273 | 1205 | 932 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRegisteredMotionBlurStreak * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x40c0, 4) | 0x7e67e0 | INT_ADD@0x7e67fc, INT_DIV@0x7e681c, INT_SUB@0x7e6910 |
| pCVar9 | (register, 0x40b0, 8) | 0x7e67e0 | PTRADD@0x7e68a0, PTRADD@0x7e68a0, PTRADD@0x7e68a4, PTRSUB@0x7e68b0, PTRSUB@0x7e68b0, PT... |
| lVar8 | (register, 0x4040, 8) | 0x7e67e0 | PTRADD@0x7e67e4, INT_ADD@0x7e67e8, INT_ADD@0x7e67f0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 69

## Decompiler AST

Nodes: 468 | Edges: 467

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e6790 | — |
| block_1 | BlockNode | B1 | 0x7e67e0 | — |
| block_2 | BlockNode | B2 | 0x7e67f0 | — |
| block_3 | BlockNode | B3 | 0x7e67f8 | — |
| block_4 | BlockNode | B4 | 0x7e68fc | — |
| block_5 | BlockNode | B5 | 0x7e6910 | — |
| block_6 | BlockNode | B6 | 0x7e6924 | — |
| stmt_0 | StmtNode | assignment | 0x7e67c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e67c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e67d0 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 4) (const, 0xaa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e67dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e67e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e67e0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e67e0 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e67e0 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e67e0 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4), (ram, 0xdfe394, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e67e0 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e67e0 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e67e0 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e67e0 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e67e0 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e67e0 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e67e0 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e67e0 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e67e0 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4), (ram, 0xdfe400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e67e0 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4), (ram, 0xdfe410, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7e67e4 | 19 |
| expr_39 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e67e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e67e4 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x7e67e8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e67ec | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7e67ec | 24 |
| expr_49 | ExprNode | None (ram, 0x7e6910, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7e67f0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e67f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e67f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e67f0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023b, 8), (unique, 0x10000233, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x7e67f4 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7e67f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x7e6910, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7e67f8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e67f8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e67fc | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e6818 | 34 |
| expr_69 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e6818 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e6818 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e681c | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e681c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (register, 0x40c0, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e6820 | 39 |
| expr_79 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e6820 | 40 |
| expr_81 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e6820 | 41 |
| expr_83 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e6820 | 42 |
| expr_85 | ExprNode | (unique, 0x10000198, 2) (unique, 0x10000199, 1), (unique, 0x10000198, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e6820 | 43 |
| expr_87 | ExprNode | (unique, 0x10000197, 3) (unique, 0x10000198, 2), (unique, 0x10000197, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7e6820 | 44 |
| expr_89 | ExprNode | (unique, 0x10000197, 1) (const, 0x1b1, 4), (unique, 0x1000032b, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7e6820 | 45 |
| expr_91 | ExprNode | (unique, 0x10000198, 1) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7e6820 | 46 |
| expr_93 | ExprNode | (unique, 0x10000199, 1) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e6824 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x1000044b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e6824 | 48 |
| expr_97 | ExprNode | (unique, 0x1000044b, 4) (unique, 0x55e00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e682c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e6830 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e6834 | 51 |
| expr_103 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000197, 3) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e6838 | 52 |
| expr_105 | ExprNode | (unique, 0x1000044f, 4) (unique, 0x28400, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e6838 | 53 |
| expr_107 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e6838 | 54 |
| expr_109 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000044f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e6840 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x10000453, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e6840 | 56 |
| expr_113 | ExprNode | (unique, 0x10000453, 4) (unique, 0x55e00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e684c | 57 |
| expr_115 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e684c | 58 |
| expr_117 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e684c | 59 |
| expr_119 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e684c | 60 |
| expr_121 | ExprNode | (unique, 0x100001d2, 2) (unique, 0x100001d3, 1), (unique, 0x100001d2, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e684c | 61 |
| expr_123 | ExprNode | (unique, 0x100001d1, 3) (unique, 0x100001d2, 2), (unique, 0x100001d1, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7e684c | 62 |
| expr_125 | ExprNode | (unique, 0x100001d1, 1) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7e684c | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 1) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7e684c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d3, 1) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e6850 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e685c | 66 |
| expr_133 | ExprNode | (unique, 0x28700, 4) (unique, 0x100001d1, 3) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e685c | 67 |
| expr_135 | ExprNode | (unique, 0x10000457, 4) (unique, 0x1000016c, 4), (unique, 0x28700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e685c | 68 |
| expr_137 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e685c | 69 |
| expr_139 | ExprNode | (unique, 0x28800, 4) (unique, 0x10000457, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e686c | 70 |
| expr_141 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e686c | 71 |
| expr_143 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e686c | 72 |
| expr_145 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e686c | 73 |
| expr_147 | ExprNode | (unique, 0x100001dc, 2) (unique, 0x100001dd, 1), (unique, 0x100001dc, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e686c | 74 |
| expr_149 | ExprNode | (unique, 0x100001db, 3) (unique, 0x100001dc, 2), (unique, 0x100001db, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7e686c | 75 |
| expr_151 | ExprNode | (unique, 0x100001db, 1) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7e686c | 76 |
| expr_153 | ExprNode | (unique, 0x100001dc, 1) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7e686c | 77 |
| expr_155 | ExprNode | (unique, 0x100001dd, 1) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e6870 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e687c | 79 |
| expr_159 | ExprNode | (unique, 0x28700, 4) (unique, 0x100001db, 3) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e687c | 80 |
| expr_161 | ExprNode | (unique, 0x1000045b, 4) (unique, 0x1000017c, 4), (unique, 0x28700, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e687c | 81 |
| expr_163 | ExprNode | (unique, 0x1000017c, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e687c | 82 |
| expr_165 | ExprNode | (unique, 0x28800, 4) (unique, 0x1000045b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e688c | 83 |
| expr_167 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e688c | 84 |
| expr_169 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e688c | 85 |
| expr_171 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e688c | 86 |
| expr_173 | ExprNode | (unique, 0x100001e6, 2) (unique, 0x100001e7, 1), (unique, 0x100001e6, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e688c | 87 |
| expr_175 | ExprNode | (unique, 0x100001e5, 3) (unique, 0x100001e6, 2), (unique, 0x100001e5, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7e688c | 88 |
| expr_177 | ExprNode | (unique, 0x100001e5, 1) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7e688c | 89 |
| expr_179 | ExprNode | (unique, 0x100001e6, 1) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7e688c | 90 |
| expr_181 | ExprNode | (unique, 0x100001e7, 1) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e6898 | 91 |
| expr_183 | ExprNode | (unique, 0x28700, 4) (unique, 0x100001e5, 3) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e6898 | 92 |
| expr_185 | ExprNode | (unique, 0x1000045f, 4) (unique, 0x1000018c, 4), (unique, 0x28700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e6898 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018c, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e6898 | 94 |
| expr_189 | ExprNode | (unique, 0x28800, 4) (unique, 0x1000045f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e68a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000038b, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_192 | StmtNode | assignment | 0x7e68a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e68a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e68a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100003a3, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_198 | StmtNode | assignment | 0x7e68a0 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e68a0 | 100 |
| expr_201 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e68a0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7e68a0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7e68a0 | 103 |
| expr_207 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003b3, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7e68a4 | 104 |
| expr_209 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e68a4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000283, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x7e68a4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e68a4 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028b, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e68b0 | 108 |
| expr_217 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e68b0 | 109 |
| expr_219 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e68b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100003cb, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e68b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e68b0 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7e68b0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003c3, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7e68b0 | 114 |
| expr_229 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7e68b4 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e68b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002a3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e68b4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e68c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003db, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x7e68c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e68c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e68c0 | 121 |
| expr_243 | ExprNode | (unique, 0x100003f3, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x7e68c0 | 122 |
| expr_245 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e68c0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e68c0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | load | 0x7e68c0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7e68c0 | 126 |
| expr_253 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7e68c4 | 127 |
| expr_255 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e68c4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c3, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x7e68c4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e68c4 | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002cb, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e68d0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000040b, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e68d0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e68d0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e68d0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000423, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e68d0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e68d0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e68d0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7e68d0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7e68d0 | 139 |
| expr_279 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7e68d4 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e68d4 | 141 |
| expr_283 | ExprNode | (unique, 0x100002eb, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e68d4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e68d4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7e68e0 | 144 |
| expr_289 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e68e0 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe38c, 8) (register, 0x4040, 8), (const, 0x1bb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e68e0 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe394, 4) (unique, 0x49100, 4), (const, 0x1bb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e68e0 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe3a4, 4) (unique, 0x28400, 4), (const, 0x1bb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e68e0 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe3b0, 8) (register, 0x4040, 8), (const, 0x1bb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e68e0 | 149 |
| expr_299 | ExprNode | (ram, 0xdfe3b8, 4) (unique, 0x48f00, 4), (const, 0x1bb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e68e0 | 150 |
| expr_301 | ExprNode | (ram, 0xdfe3c8, 4) (unique, 0x28800, 4), (const, 0x1bb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e68e0 | 151 |
| expr_303 | ExprNode | (ram, 0xdfe3d4, 8) (register, 0x4040, 8), (const, 0x1bb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e68e0 | 152 |
| expr_305 | ExprNode | (ram, 0xdfe3dc, 4) (unique, 0x49100, 4), (const, 0x1bb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e68e0 | 153 |
| expr_307 | ExprNode | (ram, 0xdfe3ec, 4) (unique, 0x28800, 4), (const, 0x1bb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e68e0 | 154 |
| expr_309 | ExprNode | (ram, 0xdfe3f8, 8) (register, 0x4040, 8), (const, 0x1bb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e68e0 | 155 |
| expr_311 | ExprNode | (ram, 0xdfe400, 4) (unique, 0x48f00, 4), (const, 0x1bb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e68e0 | 156 |
| expr_313 | ExprNode | (ram, 0xdfe410, 4) (unique, 0x28800, 4), (const, 0x1bb, 4) | — | — |
| stmt_314 | StmtNode | call | 0x7e68f4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100001eb, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x7e68f4 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8), (const, 0x1c1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e68f4 | 159 |
| expr_319 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4), (const, 0x1c1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e68f4 | 160 |
| expr_321 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4), (const, 0x1c1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e68f4 | 161 |
| expr_323 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8), (const, 0x1c1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e68f4 | 162 |
| expr_325 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4), (const, 0x1c1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e68f4 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4), (const, 0x1c1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e68f4 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8), (const, 0x1c1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e68f4 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4), (const, 0x1c1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e68f4 | 166 |
| expr_333 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4), (const, 0x1c1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e68f4 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8), (const, 0x1c1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e68f4 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4), (const, 0x1c1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e68f4 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4), (const, 0x1c1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e68f4 | 170 |
| expr_341 | ExprNode | (unique, 0x100001eb, 8) (const, 0x0, 8), (const, 0xdfe38c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e68f8 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x7e68f8 | 172 |
| expr_345 | ExprNode | None (ram, 0x7e6910, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | call | 0x7e6908 | 173 |
| expr_347 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001f3, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x7e6908 | 174 |
| expr_349 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8), (const, 0x1cc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e6908 | 175 |
| expr_351 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4), (const, 0x1cc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e6908 | 176 |
| expr_353 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4), (const, 0x1cc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e6908 | 177 |
| expr_355 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8), (const, 0x1cc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e6908 | 178 |
| expr_357 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4), (const, 0x1cc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e6908 | 179 |
| expr_359 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4), (const, 0x1cc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e6908 | 180 |
| expr_361 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8), (const, 0x1cc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e6908 | 181 |
| expr_363 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4), (const, 0x1cc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e6908 | 182 |
| expr_365 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4), (const, 0x1cc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e6908 | 183 |
| expr_367 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8), (const, 0x1cc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e6908 | 184 |
| expr_369 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4), (const, 0x1cc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e6908 | 185 |
| expr_371 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4), (const, 0x1cc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e6908 | 186 |
| expr_373 | ExprNode | (unique, 0x100001f3, 8) (const, 0x0, 8), (const, 0xdfe5b0, 8) | — | — |
| stmt_374 | StmtNode | call | 0x7e690c | 187 |
| expr_375 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e690c | 188 |
| expr_377 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8), (const, 0x1ce, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e690c | 189 |
| expr_379 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4), (const, 0x1ce, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e690c | 190 |
| expr_381 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4), (const, 0x1ce, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e690c | 191 |
| expr_383 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8), (const, 0x1ce, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e690c | 192 |
| expr_385 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4), (const, 0x1ce, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e690c | 193 |
| expr_387 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4), (const, 0x1ce, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e690c | 194 |
| expr_389 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8), (const, 0x1ce, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e690c | 195 |
| expr_391 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4), (const, 0x1ce, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e690c | 196 |
| expr_393 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4), (const, 0x1ce, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e690c | 197 |
| expr_395 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8), (const, 0x1ce, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e690c | 198 |
| expr_397 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4), (const, 0x1ce, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e690c | 199 |
| expr_399 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4), (const, 0x1ce, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e6910 | 200 |
| expr_401 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x55, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e6910 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8)... | — | — |
| stmt_404 | StmtNode | assignment | 0x7e6910 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xdfe394, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x7e6910 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4)... | — | — |
| stmt_408 | StmtNode | assignment | 0x7e6910 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x7e6910 | 205 |
| expr_411 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x7e6910 | 206 |
| expr_413 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4)... | — | — |
| stmt_414 | StmtNode | assignment | 0x7e6910 | 207 |
| expr_415 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8)... | — | — |
| stmt_416 | StmtNode | assignment | 0x7e6910 | 208 |
| expr_417 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x7e6910 | 209 |
| expr_419 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x7e6910 | 210 |
| expr_421 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8)... | — | — |
| stmt_422 | StmtNode | assignment | 0x7e6910 | 211 |
| expr_423 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xdfe400, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x7e6910 | 212 |
| expr_425 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xdfe410, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x7e6914 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e6918 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x7e6920 | 215 |
| expr_431 | ExprNode | None (ram, 0x7e67e0, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e6920 | 216 |
| expr_433 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | return | 0x7e693c | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e693c | 218 |
| expr_437 | ExprNode | (ram, 0xdfe38c, 8) (ram, 0xdfe38c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e693c | 219 |
| expr_439 | ExprNode | (ram, 0xdfe394, 4) (ram, 0xdfe394, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e693c | 220 |
| expr_441 | ExprNode | (ram, 0xdfe3a4, 4) (ram, 0xdfe3a4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e693c | 221 |
| expr_443 | ExprNode | (ram, 0xdfe3b0, 8) (ram, 0xdfe3b0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e693c | 222 |
| expr_445 | ExprNode | (ram, 0xdfe3b8, 4) (ram, 0xdfe3b8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e693c | 223 |
| expr_447 | ExprNode | (ram, 0xdfe3c8, 4) (ram, 0xdfe3c8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e693c | 224 |
| expr_449 | ExprNode | (ram, 0xdfe3d4, 8) (ram, 0xdfe3d4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e693c | 225 |
| expr_451 | ExprNode | (ram, 0xdfe3dc, 4) (ram, 0xdfe3dc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e693c | 226 |
| expr_453 | ExprNode | (ram, 0xdfe3ec, 4) (ram, 0xdfe3ec, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e693c | 227 |
| expr_455 | ExprNode | (ram, 0xdfe3f8, 8) (ram, 0xdfe3f8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e693c | 228 |
| expr_457 | ExprNode | (ram, 0xdfe400, 4) (ram, 0xdfe400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e693c | 229 |
| expr_459 | ExprNode | (ram, 0xdfe410, 4) (ram, 0xdfe410, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e67c4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e67c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7e67d0 | (register, 0x40c0, 4) = copy((const, 0xaa, 4)) | (register, 0x40c0, 4) | (const, 0xaa, 4) | inferred |
| 3 | 0x7e67dc | (unique, 0x1000043b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000043b, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x7e67e0 | (register, 0x4040, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (register, 0x4040, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 5 | 0x7e67e0 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7e67e0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 7 | 0x7e67e0 | (ram, 0xdfe38c, 8) = phi((ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8) | inferred |
| 8 | 0x7e67e0 | (ram, 0xdfe394, 4) = phi((ram, 0xdfe394, 4), (ram, 0xdfe394, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4), (ram, 0xdfe394, 4) | inferred |
| 9 | 0x7e67e0 | (ram, 0xdfe3a4, 4) = phi((ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4) | inferred |
| 10 | 0x7e67e0 | (ram, 0xdfe3b0, 8) = phi((ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8) | inferred |
| 11 | 0x7e67e0 | (ram, 0xdfe3b8, 4) = phi((ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4) | inferred |
| 12 | 0x7e67e0 | (ram, 0xdfe3c8, 4) = phi((ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4) | inferred |
| 13 | 0x7e67e0 | (ram, 0xdfe3d4, 8) = phi((ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8) | inferred |
| 14 | 0x7e67e0 | (ram, 0xdfe3dc, 4) = phi((ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4) | inferred |
| 15 | 0x7e67e0 | (ram, 0xdfe3ec, 4) = phi((ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4) | inferred |
| 16 | 0x7e67e0 | (ram, 0xdfe3f8, 8) = phi((ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8) | inferred |
| 17 | 0x7e67e0 | (ram, 0xdfe400, 4) = phi((ram, 0xdfe400, 4), (ram, 0xdfe400, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4), (ram, 0xdfe400, 4) | inferred |
| 18 | 0x7e67e0 | (ram, 0xdfe410, 4) = phi((ram, 0xdfe410, 4), (ram, 0xdfe410, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4), (ram, 0xdfe410, 4) | inferred |
| 19 | 0x7e67e4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 20 | 0x7e67e4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 21 | 0x7e67e4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7e67e8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x7e67ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7e67ec | if ((unique, 0x31500, 1)) goto (ram, 0x7e6910, 1) |  | (ram, 0x7e6910, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7e67f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x7e67f0 | (unique, 0x10000233, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 27 | 0x7e67f0 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 28 | 0x7e67f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023b, 8), (unique, 0x10000233, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023b, 8), (unique, 0x10000233, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7e67f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 30 | 0x7e67f4 | if ((unique, 0x31500, 1)) goto (ram, 0x7e6910, 1) |  | (ram, 0x7e6910, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x7e67f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x7e67f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 33 | 0x7e67fc | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x55, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x55, 4) | exact |
| 34 | 0x7e6818 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7e6818 | (register, 0x4040, 4) = int_div((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x7e6818 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x7e681c | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x7e681c | (register, 0x4050, 4) = int_div((register, 0x40c0, 4), (const, 0x3, 4)) | (register, 0x4050, 4) | (register, 0x40c0, 4), (const, 0x3, 4) | inferred |
| 39 | 0x7e6820 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7e6820 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 41 | 0x7e6820 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 42 | 0x7e6820 | (unique, 0x10000198, 2) = piece((unique, 0x10000199, 1), (unique, 0x10000198, 1)) | (unique, 0x10000198, 2) | (unique, 0x10000199, 1), (unique, 0x10000198, 1) | inferred |
| 43 | 0x7e6820 | (unique, 0x10000197, 3) = piece((unique, 0x10000198, 2), (unique, 0x10000197, 1)) | (unique, 0x10000197, 3) | (unique, 0x10000198, 2), (unique, 0x10000197, 1) | inferred |
| 44 | 0x7e6820 | (unique, 0x10000197, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000197, 1) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 45 | 0x7e6820 | (unique, 0x10000198, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000198, 1) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 46 | 0x7e6820 | (unique, 0x10000199, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 1) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 47 | 0x7e6824 | (register, 0x5000, 4) = int2float((unique, 0x1000044b, 4)) | (register, 0x5000, 4) | (unique, 0x1000044b, 4) | inferred |
| 48 | 0x7e6824 | (unique, 0x1000044b, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000044b, 4) | (unique, 0x55e00, 4) | inferred |
| 49 | 0x7e682c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 50 | 0x7e6830 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x7e6834 | (unique, 0x28400, 4) = int_zext((unique, 0x10000197, 3)) | (unique, 0x28400, 4) | (unique, 0x10000197, 3) | inferred |
| 52 | 0x7e6838 | (unique, 0x1000044f, 4) = int_or((unique, 0x28400, 4), (unique, 0x1000003c, 4)) | (unique, 0x1000044f, 4) | (unique, 0x28400, 4), (unique, 0x1000003c, 4) | inferred |
| 53 | 0x7e6838 | (unique, 0x1000003c, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x1000003c, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 54 | 0x7e6838 | (unique, 0x28400, 4) = cast((unique, 0x1000044f, 4)) | (unique, 0x28400, 4) | (unique, 0x1000044f, 4) | inferred |
| 55 | 0x7e6840 | (register, 0x5000, 4) = int2float((unique, 0x10000453, 4)) | (register, 0x5000, 4) | (unique, 0x10000453, 4) | inferred |
| 56 | 0x7e6840 | (unique, 0x10000453, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000453, 4) | (unique, 0x55e00, 4) | inferred |
| 57 | 0x7e684c | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7e684c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 59 | 0x7e684c | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 60 | 0x7e684c | (unique, 0x100001d2, 2) = piece((unique, 0x100001d3, 1), (unique, 0x100001d2, 1)) | (unique, 0x100001d2, 2) | (unique, 0x100001d3, 1), (unique, 0x100001d2, 1) | inferred |
| 61 | 0x7e684c | (unique, 0x100001d1, 3) = piece((unique, 0x100001d2, 2), (unique, 0x100001d1, 1)) | (unique, 0x100001d1, 3) | (unique, 0x100001d2, 2), (unique, 0x100001d1, 1) | inferred |
| 62 | 0x7e684c | (unique, 0x100001d1, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 1) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 63 | 0x7e684c | (unique, 0x100001d2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d2, 1) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 64 | 0x7e684c | (unique, 0x100001d3, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d3, 1) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 65 | 0x7e6850 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 66 | 0x7e685c | (unique, 0x28700, 4) = int_zext((unique, 0x100001d1, 3)) | (unique, 0x28700, 4) | (unique, 0x100001d1, 3) | inferred |
| 67 | 0x7e685c | (unique, 0x10000457, 4) = int_or((unique, 0x1000016c, 4), (unique, 0x28700, 4)) | (unique, 0x10000457, 4) | (unique, 0x1000016c, 4), (unique, 0x28700, 4) | inferred |
| 68 | 0x7e685c | (unique, 0x1000016c, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x1000016c, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 69 | 0x7e685c | (unique, 0x28800, 4) = cast((unique, 0x10000457, 4)) | (unique, 0x28800, 4) | (unique, 0x10000457, 4) | inferred |
| 70 | 0x7e686c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7e686c | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 72 | 0x7e686c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 73 | 0x7e686c | (unique, 0x100001dc, 2) = piece((unique, 0x100001dd, 1), (unique, 0x100001dc, 1)) | (unique, 0x100001dc, 2) | (unique, 0x100001dd, 1), (unique, 0x100001dc, 1) | inferred |
| 74 | 0x7e686c | (unique, 0x100001db, 3) = piece((unique, 0x100001dc, 2), (unique, 0x100001db, 1)) | (unique, 0x100001db, 3) | (unique, 0x100001dc, 2), (unique, 0x100001db, 1) | inferred |
| 75 | 0x7e686c | (unique, 0x100001db, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001db, 1) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 76 | 0x7e686c | (unique, 0x100001dc, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001dc, 1) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 77 | 0x7e686c | (unique, 0x100001dd, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001dd, 1) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 78 | 0x7e6870 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7e687c | (unique, 0x28700, 4) = int_zext((unique, 0x100001db, 3)) | (unique, 0x28700, 4) | (unique, 0x100001db, 3) | inferred |
| 80 | 0x7e687c | (unique, 0x1000045b, 4) = int_or((unique, 0x1000017c, 4), (unique, 0x28700, 4)) | (unique, 0x1000045b, 4) | (unique, 0x1000017c, 4), (unique, 0x28700, 4) | inferred |
| 81 | 0x7e687c | (unique, 0x1000017c, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x1000017c, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 82 | 0x7e687c | (unique, 0x28800, 4) = cast((unique, 0x1000045b, 4)) | (unique, 0x28800, 4) | (unique, 0x1000045b, 4) | inferred |
| 83 | 0x7e688c | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7e688c | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 85 | 0x7e688c | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 86 | 0x7e688c | (unique, 0x100001e6, 2) = piece((unique, 0x100001e7, 1), (unique, 0x100001e6, 1)) | (unique, 0x100001e6, 2) | (unique, 0x100001e7, 1), (unique, 0x100001e6, 1) | inferred |
| 87 | 0x7e688c | (unique, 0x100001e5, 3) = piece((unique, 0x100001e6, 2), (unique, 0x100001e5, 1)) | (unique, 0x100001e5, 3) | (unique, 0x100001e6, 2), (unique, 0x100001e5, 1) | inferred |
| 88 | 0x7e688c | (unique, 0x100001e5, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001e5, 1) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 89 | 0x7e688c | (unique, 0x100001e6, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001e6, 1) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 90 | 0x7e688c | (unique, 0x100001e7, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 1) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 91 | 0x7e6898 | (unique, 0x28700, 4) = int_zext((unique, 0x100001e5, 3)) | (unique, 0x28700, 4) | (unique, 0x100001e5, 3) | inferred |
| 92 | 0x7e6898 | (unique, 0x1000045f, 4) = int_or((unique, 0x1000018c, 4), (unique, 0x28700, 4)) | (unique, 0x1000045f, 4) | (unique, 0x1000018c, 4), (unique, 0x28700, 4) | inferred |
| 93 | 0x7e6898 | (unique, 0x1000018c, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x1000018c, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 94 | 0x7e6898 | (unique, 0x28800, 4) = cast((unique, 0x1000045f, 4)) | (unique, 0x28800, 4) | (unique, 0x1000045f, 4) | inferred |
| 95 | 0x7e68a0 | (unique, 0x1000038b, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x1000038b, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 96 | 0x7e68a0 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7e68a0 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7e68a0 | (unique, 0x100003a3, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x100003a3, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 99 | 0x7e68a0 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7e68a0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7e68a0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 102 | 0x7e68a0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 103 | 0x7e68a0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 104 | 0x7e68a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x7e68a4 | (unique, 0x10000283, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x10000283, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 106 | 0x7e68a4 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e68a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7e68b0 | (unique, 0x100003bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7e68b0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7e68b0 | (unique, 0x100003cb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7e68b0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7e68b0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 113 | 0x7e68b0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 114 | 0x7e68b0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 115 | 0x7e68b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7e68b4 | (unique, 0x100002a3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7e68b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 118 | 0x7e68c0 | (unique, 0x100003db, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x100003db, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 119 | 0x7e68c0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7e68c0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7e68c0 | (unique, 0x100003f3, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x100003f3, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 122 | 0x7e68c0 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7e68c0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7e68c0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 125 | 0x7e68c0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 126 | 0x7e68c0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 127 | 0x7e68c4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 128 | 0x7e68c4 | (unique, 0x100002c3, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x100002c3, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 129 | 0x7e68c4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7e68c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cb, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7e68d0 | (unique, 0x1000040b, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000040b, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 132 | 0x7e68d0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7e68d0 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7e68d0 | (unique, 0x10000423, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000423, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 135 | 0x7e68d0 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7e68d0 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7e68d0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 138 | 0x7e68d0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 139 | 0x7e68d0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 140 | 0x7e68d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x7e68d4 | (unique, 0x100002eb, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002eb, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 142 | 0x7e68d4 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7e68d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x7e68e0 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 145 | 0x7e68e0 | (ram, 0xdfe38c, 8) = indirect((register, 0x4040, 8), (const, 0x1bb, 4)) | (ram, 0xdfe38c, 8) | (register, 0x4040, 8), (const, 0x1bb, 4) | inferred |
| 146 | 0x7e68e0 | (ram, 0xdfe394, 4) = indirect((unique, 0x49100, 4), (const, 0x1bb, 4)) | (ram, 0xdfe394, 4) | (unique, 0x49100, 4), (const, 0x1bb, 4) | inferred |
| 147 | 0x7e68e0 | (ram, 0xdfe3a4, 4) = indirect((unique, 0x28400, 4), (const, 0x1bb, 4)) | (ram, 0xdfe3a4, 4) | (unique, 0x28400, 4), (const, 0x1bb, 4) | inferred |
| 148 | 0x7e68e0 | (ram, 0xdfe3b0, 8) = indirect((register, 0x4040, 8), (const, 0x1bb, 4)) | (ram, 0xdfe3b0, 8) | (register, 0x4040, 8), (const, 0x1bb, 4) | inferred |
| 149 | 0x7e68e0 | (ram, 0xdfe3b8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1bb, 4)) | (ram, 0xdfe3b8, 4) | (unique, 0x48f00, 4), (const, 0x1bb, 4) | inferred |
| 150 | 0x7e68e0 | (ram, 0xdfe3c8, 4) = indirect((unique, 0x28800, 4), (const, 0x1bb, 4)) | (ram, 0xdfe3c8, 4) | (unique, 0x28800, 4), (const, 0x1bb, 4) | inferred |
| 151 | 0x7e68e0 | (ram, 0xdfe3d4, 8) = indirect((register, 0x4040, 8), (const, 0x1bb, 4)) | (ram, 0xdfe3d4, 8) | (register, 0x4040, 8), (const, 0x1bb, 4) | inferred |
| 152 | 0x7e68e0 | (ram, 0xdfe3dc, 4) = indirect((unique, 0x49100, 4), (const, 0x1bb, 4)) | (ram, 0xdfe3dc, 4) | (unique, 0x49100, 4), (const, 0x1bb, 4) | inferred |
| 153 | 0x7e68e0 | (ram, 0xdfe3ec, 4) = indirect((unique, 0x28800, 4), (const, 0x1bb, 4)) | (ram, 0xdfe3ec, 4) | (unique, 0x28800, 4), (const, 0x1bb, 4) | inferred |
| 154 | 0x7e68e0 | (ram, 0xdfe3f8, 8) = indirect((register, 0x4040, 8), (const, 0x1bb, 4)) | (ram, 0xdfe3f8, 8) | (register, 0x4040, 8), (const, 0x1bb, 4) | inferred |
| 155 | 0x7e68e0 | (ram, 0xdfe400, 4) = indirect((unique, 0x48f00, 4), (const, 0x1bb, 4)) | (ram, 0xdfe400, 4) | (unique, 0x48f00, 4), (const, 0x1bb, 4) | inferred |
| 156 | 0x7e68e0 | (ram, 0xdfe410, 4) = indirect((unique, 0x28800, 4), (const, 0x1bb, 4)) | (ram, 0xdfe410, 4) | (unique, 0x28800, 4), (const, 0x1bb, 4) | inferred |
| 157 | 0x7e68f4 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100001eb, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100001eb, 8), (const, 0x4, 4), (cons... | inferred |
| 158 | 0x7e68f4 | (ram, 0xdfe38c, 8) = indirect((ram, 0xdfe38c, 8), (const, 0x1c1, 4)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8), (const, 0x1c1, 4) | inferred |
| 159 | 0x7e68f4 | (ram, 0xdfe394, 4) = indirect((ram, 0xdfe394, 4), (const, 0x1c1, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4), (const, 0x1c1, 4) | inferred |
| 160 | 0x7e68f4 | (ram, 0xdfe3a4, 4) = indirect((ram, 0xdfe3a4, 4), (const, 0x1c1, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4), (const, 0x1c1, 4) | inferred |
| 161 | 0x7e68f4 | (ram, 0xdfe3b0, 8) = indirect((ram, 0xdfe3b0, 8), (const, 0x1c1, 4)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8), (const, 0x1c1, 4) | inferred |
| 162 | 0x7e68f4 | (ram, 0xdfe3b8, 4) = indirect((ram, 0xdfe3b8, 4), (const, 0x1c1, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4), (const, 0x1c1, 4) | inferred |
| 163 | 0x7e68f4 | (ram, 0xdfe3c8, 4) = indirect((ram, 0xdfe3c8, 4), (const, 0x1c1, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4), (const, 0x1c1, 4) | inferred |
| 164 | 0x7e68f4 | (ram, 0xdfe3d4, 8) = indirect((ram, 0xdfe3d4, 8), (const, 0x1c1, 4)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8), (const, 0x1c1, 4) | inferred |
| 165 | 0x7e68f4 | (ram, 0xdfe3dc, 4) = indirect((ram, 0xdfe3dc, 4), (const, 0x1c1, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4), (const, 0x1c1, 4) | inferred |
| 166 | 0x7e68f4 | (ram, 0xdfe3ec, 4) = indirect((ram, 0xdfe3ec, 4), (const, 0x1c1, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4), (const, 0x1c1, 4) | inferred |
| 167 | 0x7e68f4 | (ram, 0xdfe3f8, 8) = indirect((ram, 0xdfe3f8, 8), (const, 0x1c1, 4)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8), (const, 0x1c1, 4) | inferred |
| 168 | 0x7e68f4 | (ram, 0xdfe400, 4) = indirect((ram, 0xdfe400, 4), (const, 0x1c1, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4), (const, 0x1c1, 4) | inferred |
| 169 | 0x7e68f4 | (ram, 0xdfe410, 4) = indirect((ram, 0xdfe410, 4), (const, 0x1c1, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4), (const, 0x1c1, 4) | inferred |
| 170 | 0x7e68f4 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe38c, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xdfe38c, 8) | inferred |
| 171 | 0x7e68f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7e68f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7e6910, 1) |  | (ram, 0x7e6910, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x7e6908 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x100001f3, 8), (const, 0xc, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001f3, 8), (cons... | inferred |
| 174 | 0x7e6908 | (ram, 0xdfe38c, 8) = indirect((ram, 0xdfe38c, 8), (const, 0x1cc, 4)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8), (const, 0x1cc, 4) | inferred |
| 175 | 0x7e6908 | (ram, 0xdfe394, 4) = indirect((ram, 0xdfe394, 4), (const, 0x1cc, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4), (const, 0x1cc, 4) | inferred |
| 176 | 0x7e6908 | (ram, 0xdfe3a4, 4) = indirect((ram, 0xdfe3a4, 4), (const, 0x1cc, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4), (const, 0x1cc, 4) | inferred |
| 177 | 0x7e6908 | (ram, 0xdfe3b0, 8) = indirect((ram, 0xdfe3b0, 8), (const, 0x1cc, 4)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8), (const, 0x1cc, 4) | inferred |
| 178 | 0x7e6908 | (ram, 0xdfe3b8, 4) = indirect((ram, 0xdfe3b8, 4), (const, 0x1cc, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4), (const, 0x1cc, 4) | inferred |
| 179 | 0x7e6908 | (ram, 0xdfe3c8, 4) = indirect((ram, 0xdfe3c8, 4), (const, 0x1cc, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4), (const, 0x1cc, 4) | inferred |
| 180 | 0x7e6908 | (ram, 0xdfe3d4, 8) = indirect((ram, 0xdfe3d4, 8), (const, 0x1cc, 4)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8), (const, 0x1cc, 4) | inferred |
| 181 | 0x7e6908 | (ram, 0xdfe3dc, 4) = indirect((ram, 0xdfe3dc, 4), (const, 0x1cc, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4), (const, 0x1cc, 4) | inferred |
| 182 | 0x7e6908 | (ram, 0xdfe3ec, 4) = indirect((ram, 0xdfe3ec, 4), (const, 0x1cc, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4), (const, 0x1cc, 4) | inferred |
| 183 | 0x7e6908 | (ram, 0xdfe3f8, 8) = indirect((ram, 0xdfe3f8, 8), (const, 0x1cc, 4)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8), (const, 0x1cc, 4) | inferred |
| 184 | 0x7e6908 | (ram, 0xdfe400, 4) = indirect((ram, 0xdfe400, 4), (const, 0x1cc, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4), (const, 0x1cc, 4) | inferred |
| 185 | 0x7e6908 | (ram, 0xdfe410, 4) = indirect((ram, 0xdfe410, 4), (const, 0x1cc, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4), (const, 0x1cc, 4) | inferred |
| 186 | 0x7e6908 | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5b0, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xdfe5b0, 8) | inferred |
| 187 | 0x7e690c | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 188 | 0x7e690c | (ram, 0xdfe38c, 8) = indirect((ram, 0xdfe38c, 8), (const, 0x1ce, 4)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8), (const, 0x1ce, 4) | inferred |
| 189 | 0x7e690c | (ram, 0xdfe394, 4) = indirect((ram, 0xdfe394, 4), (const, 0x1ce, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4), (const, 0x1ce, 4) | inferred |
| 190 | 0x7e690c | (ram, 0xdfe3a4, 4) = indirect((ram, 0xdfe3a4, 4), (const, 0x1ce, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4), (const, 0x1ce, 4) | inferred |
| 191 | 0x7e690c | (ram, 0xdfe3b0, 8) = indirect((ram, 0xdfe3b0, 8), (const, 0x1ce, 4)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8), (const, 0x1ce, 4) | inferred |
| 192 | 0x7e690c | (ram, 0xdfe3b8, 4) = indirect((ram, 0xdfe3b8, 4), (const, 0x1ce, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4), (const, 0x1ce, 4) | inferred |
| 193 | 0x7e690c | (ram, 0xdfe3c8, 4) = indirect((ram, 0xdfe3c8, 4), (const, 0x1ce, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4), (const, 0x1ce, 4) | inferred |
| 194 | 0x7e690c | (ram, 0xdfe3d4, 8) = indirect((ram, 0xdfe3d4, 8), (const, 0x1ce, 4)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8), (const, 0x1ce, 4) | inferred |
| 195 | 0x7e690c | (ram, 0xdfe3dc, 4) = indirect((ram, 0xdfe3dc, 4), (const, 0x1ce, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4), (const, 0x1ce, 4) | inferred |
| 196 | 0x7e690c | (ram, 0xdfe3ec, 4) = indirect((ram, 0xdfe3ec, 4), (const, 0x1ce, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4), (const, 0x1ce, 4) | inferred |
| 197 | 0x7e690c | (ram, 0xdfe3f8, 8) = indirect((ram, 0xdfe3f8, 8), (const, 0x1ce, 4)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8), (const, 0x1ce, 4) | inferred |
| 198 | 0x7e690c | (ram, 0xdfe400, 4) = indirect((ram, 0xdfe400, 4), (const, 0x1ce, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4), (const, 0x1ce, 4) | inferred |
| 199 | 0x7e690c | (ram, 0xdfe410, 4) = indirect((ram, 0xdfe410, 4), (const, 0x1ce, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4), (const, 0x1ce, 4) | inferred |
| 200 | 0x7e6910 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x55, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x55, 4) | exact |
| 201 | 0x7e6910 | (ram, 0xdfe38c, 8) = phi((ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0xdfe38c, 8), (ram, 0... | inferred |
| 202 | 0x7e6910 | (ram, 0xdfe394, 4) = phi((ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xdfe394, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0xdfe394, 4), (ram, 0... | inferred |
| 203 | 0x7e6910 | (ram, 0xdfe3a4, 4) = phi((ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0xdfe3a4, 4), (ram, 0... | inferred |
| 204 | 0x7e6910 | (ram, 0xdfe3b0, 8) = phi((ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0xdfe3b0, 8), (ram, 0... | inferred |
| 205 | 0x7e6910 | (ram, 0xdfe3b8, 4) = phi((ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0xdfe3b8, 4), (ram, 0... | inferred |
| 206 | 0x7e6910 | (ram, 0xdfe3c8, 4) = phi((ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0xdfe3c8, 4), (ram, 0... | inferred |
| 207 | 0x7e6910 | (ram, 0xdfe3d4, 8) = phi((ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0xdfe3d4, 8), (ram, 0... | inferred |
| 208 | 0x7e6910 | (ram, 0xdfe3dc, 4) = phi((ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0xdfe3dc, 4), (ram, 0... | inferred |
| 209 | 0x7e6910 | (ram, 0xdfe3ec, 4) = phi((ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0xdfe3ec, 4), (ram, 0... | inferred |
| 210 | 0x7e6910 | (ram, 0xdfe3f8, 8) = phi((ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0xdfe3f8, 8), (ram, 0... | inferred |
| 211 | 0x7e6910 | (ram, 0xdfe400, 4) = phi((ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xdfe400, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0xdfe400, 4), (ram, 0... | inferred |
| 212 | 0x7e6910 | (ram, 0xdfe410, 4) = phi((ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xdfe410, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0xdfe410, 4), (ram, 0... | inferred |
| 213 | 0x7e6914 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 214 | 0x7e6918 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 215 | 0x7e6920 | if ((register, 0x108, 1)) goto (ram, 0x7e67e0, 1) |  | (ram, 0x7e67e0, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7e6920 | (unique, 0x10000443, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x7e693c | return  |  | (const, 0x0, 8) | inferred |
| 218 | 0x7e693c | (ram, 0xdfe38c, 8) = copy((ram, 0xdfe38c, 8)) | (ram, 0xdfe38c, 8) | (ram, 0xdfe38c, 8) | inferred |
| 219 | 0x7e693c | (ram, 0xdfe394, 4) = copy((ram, 0xdfe394, 4)) | (ram, 0xdfe394, 4) | (ram, 0xdfe394, 4) | inferred |
| 220 | 0x7e693c | (ram, 0xdfe3a4, 4) = copy((ram, 0xdfe3a4, 4)) | (ram, 0xdfe3a4, 4) | (ram, 0xdfe3a4, 4) | inferred |
| 221 | 0x7e693c | (ram, 0xdfe3b0, 8) = copy((ram, 0xdfe3b0, 8)) | (ram, 0xdfe3b0, 8) | (ram, 0xdfe3b0, 8) | inferred |
| 222 | 0x7e693c | (ram, 0xdfe3b8, 4) = copy((ram, 0xdfe3b8, 4)) | (ram, 0xdfe3b8, 4) | (ram, 0xdfe3b8, 4) | inferred |
| 223 | 0x7e693c | (ram, 0xdfe3c8, 4) = copy((ram, 0xdfe3c8, 4)) | (ram, 0xdfe3c8, 4) | (ram, 0xdfe3c8, 4) | inferred |
| 224 | 0x7e693c | (ram, 0xdfe3d4, 8) = copy((ram, 0xdfe3d4, 8)) | (ram, 0xdfe3d4, 8) | (ram, 0xdfe3d4, 8) | inferred |
| 225 | 0x7e693c | (ram, 0xdfe3dc, 4) = copy((ram, 0xdfe3dc, 4)) | (ram, 0xdfe3dc, 4) | (ram, 0xdfe3dc, 4) | inferred |
| 226 | 0x7e693c | (ram, 0xdfe3ec, 4) = copy((ram, 0xdfe3ec, 4)) | (ram, 0xdfe3ec, 4) | (ram, 0xdfe3ec, 4) | inferred |
| 227 | 0x7e693c | (ram, 0xdfe3f8, 8) = copy((ram, 0xdfe3f8, 8)) | (ram, 0xdfe3f8, 8) | (ram, 0xdfe3f8, 8) | inferred |
| 228 | 0x7e693c | (ram, 0xdfe400, 4) = copy((ram, 0xdfe400, 4)) | (ram, 0xdfe400, 4) | (ram, 0xdfe400, 4) | inferred |
| 229 | 0x7e693c | (ram, 0xdfe410, 4) = copy((ram, 0xdfe410, 4)) | (ram, 0xdfe410, 4) | (ram, 0xdfe410, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6790\n0x7e67dc"]
    BB1["Block 1\n0x7e67e0\n0x7e67ec"]
    BB2["Block 2\n0x7e67f0\n0x7e67f4"]
    BB3["Block 3\n0x7e67f8\n0x7e68f8"]
    BB4["Block 4\n0x7e68fc\n0x7e690c"]
    BB5["Block 5\n0x7e6910\n0x7e6920"]
    BB6["Block 6\n0x7e6924\n0x7e693c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6790 | 0x7e67dc | 0 | 1 |
| 1 | 0x7e67e0 | 0x7e67ec | 2 | 2 |
| 2 | 0x7e67f0 | 0x7e67f4 | 1 | 2 |
| 3 | 0x7e67f8 | 0x7e68f8 | 1 | 2 |
| 4 | 0x7e68fc | 0x7e690c | 1 | 1 |
| 5 | 0x7e6910 | 0x7e6920 | 4 | 2 |
| 6 | 0x7e6924 | 0x7e693c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6790\n0x7e67df"]
    BB1["Block 1\n0x7e67e0\n0x7e67ef"]
    BB2["Block 2\n0x7e67f0\n0x7e67f7"]
    BB3["Block 3\n0x7e67f8\n0x7e68fb"]
    BB4["Block 4\n0x7e68fc\n0x7e690f"]
    BB5["Block 5\n0x7e6910\n0x7e6923"]
    BB6["Block 6\n0x7e6924\n0x7e693f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e6790 | 0x7e67df | 20 |
| 1 | 0x7e67e0 | 0x7e67ef | 4 |
| 2 | 0x7e67f0 | 0x7e67f7 | 2 |
| 3 | 0x7e67f8 | 0x7e68fb | 65 |
| 4 | 0x7e68fc | 0x7e690f | 5 |
| 5 | 0x7e6910 | 0x7e6923 | 5 |
| 6 | 0x7e6924 | 0x7e693f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRegisteredMotionBlurStreak * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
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
| `Render` | `CMotionBlurStreaks` | `0x7e5180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7e68e0` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e68f4` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e6908` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e690c` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c50` | — | — | INDIRECTION | No | Yes |
| `0x90c530` | — | — | DATA | No | Yes |
| `0x7e5228` | CMotionBlurStreaks::Render | CMotionBlurStreaks | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | WRITE | Yes | Yes |

## Class Context: `CRegisteredMotionBlurStreak`

```mermaid
classDiagram
    class CRegisteredMotionBlurStreak {
        u_native ID
        UInt8 R
        UInt8 G
        UInt8 B
        UInt8 A
        Update()
        Render()
    }
    note "No inheritance relations found"
```

