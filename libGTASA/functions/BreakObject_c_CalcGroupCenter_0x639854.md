# Function: `CalcGroupCenter`

> **Qualified Name:** `BreakObject_c::CalcGroupCenter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639854` |
| **Signature** | `void CalcGroupCenter(BreakObject_c * this, BreakGroup_t * group)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x639854` .. `0x639b23` |

## Function Metadata

**Comment:**

BreakObject.cpp:621
DWARF DIE: b902f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcGroupCenter(BreakObject_c * this, BreakGroup_t * group)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639854
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void CalcGroupCenter(BreakObject_c * this, BreakGroup_t * group)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwV3dTransformVector @ 0x327c50 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: undefined4 | undefined4
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* BreakObject.cpp:621
   DWARF DIE: b902f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcGroupCenter(BreakObject_c * this, BreakGroup_t * group) */

void __thiscall BreakObject_c::CalcGroupCenter(BreakObject_c *this,BreakGroup_t *group)

{
  ushort uVar1;
  uint8 uVar2;
  long lVar3;
  long lVar4;
  RwReal *pRVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: RwV3d maxVec@[???]
                       Unresolved local var: RwV3d minVec@[???]
                       Unresolved local var: RwV3d centerOffset@[???]
                       Unresolved local var: RwV3d wldCenterOffset@[???]
                       Unresolved local var: float lenX@[???]
                       Unresolved local var: float lenY@[???]
                       Unresolved local var: float lenZ@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  uVar1 = group->m_numTris;
  if ((ulong)uVar1 == 0) {
    fVar10 = 9999999.0;
    fVar14 = -9999999.0;
    fVar7 = fVar10;
    fVar13 = fVar10;
    fVar15 = fVar14;
    fVar16 = fVar14;
  }
  else {
    fVar10 = 9999999.0;
    lVar4 = 0;
    pRVar5 = &group->m_tris->m_verts[1].y;
    fVar7 = fVar10;
    fVar13 = fVar10;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int j@[???] */
      lVar4 = lVar4 + 1;
      uVar6 = NEON_fminnm(pRVar5[-4],fVar7);
      uVar12 = NEON_fminnm(pRVar5[-3],fVar13);
      uVar11 = NEON_fminnm(pRVar5[-2],fVar10);
      uVar6 = NEON_fminnm(((RwV3d *)(pRVar5 + -1))->x,uVar6);
      uVar12 = NEON_fminnm(*pRVar5,uVar12);
      fVar14 = pRVar5[2];
      uVar11 = NEON_fminnm(pRVar5[1],uVar11);
      fVar7 = (float)NEON_fminnm(fVar14,uVar6);
      fVar16 = pRVar5[3];
      fVar15 = pRVar5[4];
      pRVar5 = pRVar5 + 0x12;
      fVar13 = (float)NEON_fminnm(fVar16,uVar12);
      fVar10 = (float)NEON_fminnm(fVar15,uVar11);
    } while (lVar4 < (long)(ulong)uVar1);
  }
  local_60.x = (fVar14 + fVar7) * 0.5;
  local_60.y = (fVar16 + fVar13) * 0.5;
  local_60.z = (fVar15 + fVar10) * 0.5;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (uVar1 != 0) {
    lVar4 = 0;
    lVar3 = 0;
    do {
      lVar4 = lVar4 + 1;
      *(float *)((long)&group->m_tris->m_verts[0].x + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[0].x + lVar3) - local_60.x;
      *(float *)((long)&group->m_tris->m_verts[0].y + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[0].y + lVar3) - local_60.y;
      *(float *)((long)&group->m_tris->m_verts[0].z + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[0].z + lVar3) - local_60.z;
      *(float *)((long)&group->m_tris->m_verts[1].x + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[1].x + lVar3) - local_60.x;
      *(float *)((long)&group->m_tris->m_verts[1].y + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[1].y + lVar3) - local_60.y;
      *(float *)((long)&group->m_tris->m_verts[1].z + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[1].z + lVar3) - local_60.z;
      *(float *)((long)&group->m_tris->m_verts[2].x + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[2].x + lVar3) - local_60.x;
      *(float *)((long)&group->m_tris->m_verts[2].y + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[2].y + lVar3) - local_60.y;
      *(float *)((long)&group->m_tris->m_verts[2].z + lVar3) =
           *(float *)((long)&group->m_tris->m_verts[2].z + lVar3) - local_60.z;
      lVar3 = lVar3 + 0x48;
    } while (lVar4 < (long)(ulong)group->m_numTris);
  }
  fVar7 = fVar7 - local_60.x;
  fVar13 = fVar13 - local_60.y;
  fVar10 = fVar10 - local_60.z;
  fVar14 = fVar14 - local_60.x;
  fVar16 = fVar16 - local_60.y;
  fVar15 = fVar15 - local_60.z;
  RwV3dTransformVector(&local_70,&local_60,&group->m_mat);
  fVar9 = (group->m_mat).pos.y;
  (group->m_mat).pos.x = (group->m_mat).pos.x + local_70.x;
  fVar8 = (group->m_mat).pos.z;
  (group->m_mat).pos.y = fVar9 + local_70.y;
  fVar14 = fVar14 - fVar7;
  fVar16 = fVar16 - fVar13;
  (group->m_mat).pos.z = fVar8 + local_70.z;
  fVar15 = fVar15 - fVar10;
  if ((fVar16 < fVar14) || (fVar15 < fVar14)) {
    if ((fVar14 < fVar16) || (fVar15 < fVar16)) {
      if (fVar16 < fVar15) {
        return;
      }
      if (fVar14 < fVar15) {
        return;
      }
      uVar2 = '\x02';
    }
    else {
      uVar2 = '\x01';
      fVar15 = fVar16;
    }
  }
  else {
    uVar2 = '\0';
    fVar15 = fVar14;
  }
  group->m_restAxisId = uVar2;
  group->m_restHeight = fVar15 * 0.5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639854` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x639878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x639878` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x639878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x639884` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x639884` | **CBRANCH** | `` | `(ram, 0x63991c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x639888` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x639888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x639890` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x4b18967f, 4)` | Direct copy/assignment of a value |
| 9 | `0x639894` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x639898` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x639898` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x639898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000362, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6398a8` | **COPY** | `(unique, 0x100005d8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 14 | `0x6398a8` | **COPY** | `(unique, 0x100005e0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 15 | `0x6398ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x6398ac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x6398ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6398ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6398ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6398ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005d8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6398ac` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100005e0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6398ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6398ac` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6398b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x6398b8` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x6398c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 27 | `0x6398c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6398c4` | **CALLOTHER** | `(register, 0x50a0, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x6398cc` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x6398d4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 31 | `0x6398d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 32 | `0x6398d4` | **PTRADD** | `(unique, 0x100005f4, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6398d4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6398d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 35 | `0x6398d8` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x6398e0` | **CALLOTHER** | `(register, 0x50a0, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x6398e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x6398e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x6398e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6398e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6398ec` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x6398f4` | **CALLOTHER** | `(unique, 0x100005fc, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x6398f4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| 44 | `0x6398fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x6398fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x6398fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6398fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x639900` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x639904` | **CALLOTHER** | `(unique, 0x10000600, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x639904` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| 51 | `0x63990c` | **CALLOTHER** | `(unique, 0x10000604, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x63990c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| 53 | `0x639914` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000608, 8)` | Signed integer less-than (<) |
| 54 | `0x639914` | **CBRANCH** | `` | `(ram, 0x6398ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x639914` | **CAST** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x63991c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x4b18967f, 4)` | Direct copy/assignment of a value |
| 57 | `0x639920` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xcb18967f, 4)` | Direct copy/assignment of a value |
| 58 | `0x639930` | **COPY** | `(unique, 0x100005d4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 59 | `0x639930` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 60 | `0x639930` | **COPY** | `(unique, 0x100005e4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 61 | `0x639930` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 62 | `0x639934` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 63 | `0x639934` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x639934` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005d4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x639934` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100005dc, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x639934` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x639934` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100005e4, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x639934` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005e8, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x63993c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 70 | `0x639940` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 71 | `0x639944` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x639948` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 73 | `0x63994c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 74 | `0x639958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 75 | `0x639958` | **CBRANCH** | `` | `(ram, 0x639a50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x63995c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x639960` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x639960` | **COPY** | `(unique, 0x100005c4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 79 | `0x639964` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x639964` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005c4, 8), (unique, 0x100005cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x639964` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x639964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x639968` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x63996c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 85 | `0x63996c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63996c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63996c` | **INT_ADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (register, 0x4040, 8)` | Integer addition |
| 88 | `0x63996c` | **CAST** | `(unique, 0x10000610, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 89 | `0x63996c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 90 | `0x639970` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 91 | `0x639974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 92 | `0x639974` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x639974` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x639974` | **INT_ADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (register, 0x4040, 8)` | Integer addition |
| 95 | `0x639974` | **CAST** | `(unique, 0x10000620, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 96 | `0x639974` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000628, 8)` | Type cast without changing bit representation |
| 97 | `0x639978` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x639978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x639984` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x639984` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x639984` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x639984` | **INT_ADD** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (register, 0x4040, 8)` | Integer addition |
| 103 | `0x639984` | **CAST** | `(unique, 0x10000630, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 104 | `0x639984` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000638, 8)` | Type cast without changing bit representation |
| 105 | `0x639988` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 106 | `0x63998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 107 | `0x63998c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x63998c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63998c` | **INT_ADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (register, 0x4040, 8)` | Integer addition |
| 110 | `0x63998c` | **CAST** | `(unique, 0x10000640, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 111 | `0x63998c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8)` | Type cast without changing bit representation |
| 112 | `0x639990` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x639990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63999c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x63999c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63999c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63999c` | **INT_ADD** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (register, 0x4040, 8)` | Integer addition |
| 118 | `0x63999c` | **CAST** | `(unique, 0x10000650, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 119 | `0x63999c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000658, 8)` | Type cast without changing bit representation |
| 120 | `0x6399a0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 121 | `0x6399a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 122 | `0x6399a4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6399a4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6399a4` | **INT_ADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (register, 0x4040, 8)` | Integer addition |
| 125 | `0x6399a4` | **CAST** | `(unique, 0x10000660, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 126 | `0x6399a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 127 | `0x6399a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6399a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6399b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6399b4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6399b4` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6399b4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6399b4` | **INT_ADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (register, 0x4040, 8)` | Integer addition |
| 134 | `0x6399b4` | **CAST** | `(unique, 0x10000670, 8)` | `(unique, 0x100003fa, 8)` | Type cast without changing bit representation |
| 135 | `0x6399b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 136 | `0x6399b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 137 | `0x6399bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 138 | `0x6399bc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6399bc` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6399bc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6399bc` | **INT_ADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (register, 0x4040, 8)` | Integer addition |
| 142 | `0x6399bc` | **CAST** | `(unique, 0x10000680, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 143 | `0x6399bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 144 | `0x6399c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6399c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6399cc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6399cc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6399cc` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6399cc` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6399cc` | **INT_ADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (register, 0x4040, 8)` | Integer addition |
| 151 | `0x6399cc` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 152 | `0x6399cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8)` | Type cast without changing bit representation |
| 153 | `0x6399d0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 154 | `0x6399d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 155 | `0x6399d4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6399d4` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6399d4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6399d4` | **INT_ADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (register, 0x4040, 8)` | Integer addition |
| 159 | `0x6399d4` | **CAST** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 160 | `0x6399d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8)` | Type cast without changing bit representation |
| 161 | `0x6399d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x6399d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6399e4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x6399e4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6399e4` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6399e4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6399e4` | **INT_ADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (register, 0x4040, 8)` | Integer addition |
| 168 | `0x6399e4` | **CAST** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000472, 8)` | Type cast without changing bit representation |
| 169 | `0x6399e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8)` | Type cast without changing bit representation |
| 170 | `0x6399e8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 171 | `0x6399ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 172 | `0x6399ec` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6399ec` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000021a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6399ec` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6399ec` | **INT_ADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (register, 0x4040, 8)` | Integer addition |
| 176 | `0x6399ec` | **CAST** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 177 | `0x6399ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c8, 8)` | Type cast without changing bit representation |
| 178 | `0x6399f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6399f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6399fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x6399fc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6399fc` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000242, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6399fc` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6399fc` | **INT_ADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (register, 0x4040, 8)` | Integer addition |
| 185 | `0x6399fc` | **CAST** | `(unique, 0x100006d0, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 186 | `0x6399fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006d8, 8)` | Type cast without changing bit representation |
| 187 | `0x639a00` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 188 | `0x639a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 189 | `0x639a04` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x639a04` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000252, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x639a04` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x639a04` | **INT_ADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (register, 0x4040, 8)` | Integer addition |
| 193 | `0x639a04` | **CAST** | `(unique, 0x100006e0, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 194 | `0x639a04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8)` | Type cast without changing bit representation |
| 195 | `0x639a08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x639a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x639a14` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x639a14` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x639a14` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x1000027a, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x639a14` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x639a14` | **INT_ADD** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (register, 0x4040, 8)` | Integer addition |
| 202 | `0x639a14` | **CAST** | `(unique, 0x100006f0, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 203 | `0x639a14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 204 | `0x639a18` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 205 | `0x639a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 206 | `0x639a1c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x639a1c` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000028a, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x639a1c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x639a1c` | **INT_ADD** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (register, 0x4040, 8)` | Integer addition |
| 210 | `0x639a1c` | **CAST** | `(unique, 0x10000700, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 211 | `0x639a1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 212 | `0x639a20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x639a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x639a2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x639a2c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x639a2c` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x639a2c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x639a2c` | **INT_ADD** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (register, 0x4040, 8)` | Integer addition |
| 219 | `0x639a2c` | **CAST** | `(unique, 0x10000710, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 220 | `0x639a2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 221 | `0x639a30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 222 | `0x639a34` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 223 | `0x639a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 224 | `0x639a38` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x639a38` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x639a38` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x639a38` | **INT_ADD** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (register, 0x4040, 8)` | Integer addition |
| 228 | `0x639a38` | **CAST** | `(unique, 0x10000720, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 229 | `0x639a38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000728, 8)` | Type cast without changing bit representation |
| 230 | `0x639a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x639a3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x639a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x639a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000730, 8)` | Signed integer less-than (<) |
| 234 | `0x639a48` | **CBRANCH** | `` | `(ram, 0x639964, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x639a48` | **COPY** | `(unique, 0x100005cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x639a48` | **CAST** | `(unique, 0x10000730, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 237 | `0x639a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x639a5c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 239 | `0x639a60` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 240 | `0x639a64` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 241 | `0x639a68` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 242 | `0x639a6c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 243 | `0x639a70` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 244 | `0x639a74` | **CALL** | `` | `(ram, 0x327c50, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 245 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50c0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x50e0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x639a74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5200, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x639a74` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x639a7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 253 | `0x639a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 254 | `0x639a7c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x639a7c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x639a7c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x639a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002e2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x639a7c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100002fa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x639a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x639a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 261 | `0x639a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x639a84` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x639a84` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x639a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x639a8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x639a8c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x639a8c` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000322, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x639a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x639a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 270 | `0x639a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 271 | `0x639a94` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x639a94` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000332, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x639a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000582, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x639a98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 275 | `0x639a9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 276 | `0x639aa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 277 | `0x639aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 278 | `0x639aa8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x639aa8` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000342, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x639aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x639aac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 282 | `0x639ab0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 283 | `0x639ab0` | **CBRANCH** | `` | `(ram, 0x639ac4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 284 | `0x639ab8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 285 | `0x639ab8` | **CBRANCH** | `` | `(ram, 0x639ac4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 286 | `0x639abc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 287 | `0x639ac0` | **BRANCH** | `` | `(ram, 0x639af8, 1)` | Unconditional jump to target address |
| 288 | `0x639ac0` | **COPY** | `(unique, 0x100005ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 289 | `0x639ac8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 290 | `0x639ac8` | **CBRANCH** | `` | `(ram, 0x639ae0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 291 | `0x639ad0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 292 | `0x639ad0` | **CBRANCH** | `` | `(ram, 0x639ae0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 293 | `0x639ad4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 294 | `0x639adc` | **BRANCH** | `` | `(ram, 0x639af8, 1)` | Unconditional jump to target address |
| 295 | `0x639adc` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 296 | `0x639ae4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 297 | `0x639ae4` | **CBRANCH** | `` | `(ram, 0x639b04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 298 | `0x639aec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 299 | `0x639aec` | **CBRANCH** | `` | `(ram, 0x639b04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 300 | `0x639af0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 301 | `0x639af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 302 | `0x639af8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x639af8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x639afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 305 | `0x639afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x639b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x639b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x639b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 309 | `0x639b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x639b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x50c0, 4) | ? | — | 289 | 1780 | 1491 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1780 | 1780 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1777 | 1777 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 660 | 1777 | 1117 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 32 | 310 | 278 |
| fVar9 | (register, 0x5040, 4) | ? | — | 655 | 685 | 30 |
| fVar8 | (register, 0x5020, 4) | ? | — | 680 | 702 | 22 |
| fVar7 | (unique, 0x100005d4, 4) | ? | — | 1604 | 1994 | 390 |
| fVar7 | (unique, 0x100005d8, 4) | ? | — | 1606 | 1995 | 389 |
| fVar7 | (register, 0x5020, 4) | ? | — | 100 | 1606 | 1506 |
| fVar7 | (register, 0x5020, 4) | ? | — | 269 | 1604 | 1335 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1604 | 2003 | 399 |
| fVar7 | (register, 0x5120, 4) | ? | — | 610 | 692 | 82 |
| group | (register, 0x4008, 8) | ? | — | 1819 | 2044 | 225 |
| uVar6 | (register, 0x5020, 4) | ? | — | 100 | 157 | 57 |
| uVar6 | (register, 0x5020, 4) | ? | — | 157 | 208 | 51 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 1105 | 1913 | 808 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 1105 | 1832 | 727 |
| pRVar5 | (register, 0x4050, 8) | ? | — | 152 | 1832 | 1680 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 87 | 1102 | 1015 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 319 | 1099 | 780 |
| lVar4 | (register, 0x4048, 8) | ? | — | 87 | 1102 | 1015 |
| lVar4 | (register, 0x4048, 8) | ? | — | 52 | 1102 | 1050 |
| lVar4 | (register, 0x4048, 8) | ? | — | 319 | 1099 | 780 |
| lVar4 | (register, 0x4048, 8) | ? | — | 313 | 1099 | 786 |
| lVar3 | (unique, 0x100005c4, 8) | ? | — | 1096 | 1992 | 896 |
| lVar3 | (unique, 0x100005cc, 8) | ? | — | 1096 | 1993 | 897 |
| lVar3 | (register, 0x4040, 8) | ? | — | 558 | 1973 | 1415 |
| uVar2 | (register, 0x4040, 1) | ? | — | 756 | 1817 | 1061 |
| uVar2 | (register, 0x4040, 1) | ? | — | 1814 | 1817 | 3 |
| uVar2 | (register, 0x4040, 1) | ? | — | 1815 | 1817 | 2 |
| uVar2 | (register, 0x4040, 1) | ? | — | 1816 | 1817 | 1 |
| fVar16 | (unique, 0x100005e8, 4) | ? | — | 1635 | 1999 | 364 |
| fVar16 | (register, 0x5040, 4) | ? | — | 697 | 2001 | 1304 |
| fVar16 | (register, 0x5040, 4) | ? | — | 279 | 1635 | 1356 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 222 | 1635 | 1413 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 630 | 697 | 67 |
| fVar15 | (unique, 0x100005e4, 4) | ? | — | 1631 | 1998 | 367 |
| fVar15 | (unique, 0x100005ec, 4) | ? | — | 1678 | 2000 | 322 |
| fVar15 | (unique, 0x100005f0, 4) | ? | — | 1678 | 2001 | 323 |
| fVar15 | (register, 0x5000, 4) | ? | — | 749 | 1678 | 929 |
| fVar15 | (register, 0x5020, 4) | ? | — | 721 | 1678 | 957 |
| fVar15 | (register, 0x5080, 4) | ? | — | 284 | 1631 | 1347 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 228 | 1631 | 1403 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 635 | 721 | 86 |
| fVar14 | (register, 0x5000, 4) | ? | — | 692 | 2000 | 1308 |
| fVar14 | (register, 0x5000, 4) | ? | — | 269 | 1627 | 1358 |
| fVar14 | (register, 0x5080, 4) | ? | — | 891 | 1999 | 1108 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 190 | 1627 | 1437 |
| fVar14 | (register, 0x5180, 4) | ? | — | 625 | 692 | 67 |
| fVar13 | (unique, 0x100005dc, 4) | ? | — | 1607 | 1996 | 389 |
| fVar13 | (unique, 0x100005e0, 4) | ? | — | 1609 | 1997 | 388 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 119 | 1609 | 1490 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 279 | 1607 | 1328 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 1607 | 2004 | 397 |
| fVar13 | (register, 0x5140, 4) | ? | — | 615 | 697 | 82 |
| uVar12 | (register, 0x50a0, 4) | ? | — | 119 | 170 | 51 |
| uVar12 | (register, 0x50a0, 4) | ? | — | 170 | 240 | 70 |
| uVar11 | (register, 0x5060, 4) | ? | — | 132 | 195 | 63 |
| uVar11 | (register, 0x5060, 4) | ? | — | 195 | 253 | 58 |
| fVar10 | (register, 0x5020, 4) | ? | — | 885 | 1996 | 1111 |
| fVar10 | (register, 0x5060, 4) | ? | — | 284 | 1600 | 1316 |
| fVar10 | (register, 0x5060, 4) | ? | — | 132 | 1598 | 1466 |
| fVar10 | (register, 0x5060, 4) | ? | — | 47 | 1997 | 1950 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1598 | 2005 | 407 |
| fVar10 | (register, 0x5160, 4) | ? | — | 620 | 721 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakObject_c * | 1 |
| group | BreakGroup_t * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x6398ac | CALLOTHER@0x6398b8 |
| fVar7 | (register, 0x5020, 4) | 0x639934 | FLOAT_ADD@0x639934, FLOAT_SUB@0x639a5c |
| pRVar5 | (register, 0x4050, 8) | 0x6398ac | PTRADD@0x6398ac, PTRADD@0x6398ac, PTRADD@0x6398c0, PTRADD@0x6398d4, LOAD@0x6398d4, PTRA... |
| lVar4 | (register, 0x4048, 8) | 0x6398ac | INT_ADD@0x6398b0 |
| lVar4 | (register, 0x4048, 8) | 0x639964 | INT_ADD@0x639968 |
| lVar3 | (register, 0x4040, 8) | 0x639964 | INT_ADD@0x63996c, INT_ADD@0x639974, INT_ADD@0x639984, INT_ADD@0x63998c, INT_ADD@0x63999... |
| uVar2 | (register, 0x4040, 1) | 0x639af8 | STORE@0x639afc |
| fVar16 | (register, 0x5040, 4) | 0x639934 | FLOAT_ADD@0x63993c, FLOAT_SUB@0x639a6c |
| fVar15 | (register, 0x5000, 4) | 0x639af8 | FLOAT_MULT@0x639af8 |
| fVar15 | (register, 0x5080, 4) | 0x639934 | FLOAT_ADD@0x639940, FLOAT_SUB@0x639a70 |
| fVar14 | (register, 0x5000, 4) | 0x639934 | FLOAT_ADD@0x639934, FLOAT_SUB@0x639a68 |
| fVar13 | (register, 0x50a0, 4) | 0x6398ac | CALLOTHER@0x6398c4 |
| fVar13 | (register, 0x50a0, 4) | 0x639934 | FLOAT_ADD@0x63993c, FLOAT_SUB@0x639a60 |
| fVar10 | (register, 0x5060, 4) | 0x639934 | FLOAT_ADD@0x639940, FLOAT_SUB@0x639a64 |
| fVar10 | (register, 0x5060, 4) | 0x6398ac | CALLOTHER@0x6398cc |

### SSA Def-Use Graph

Nodes: 67 | Edges: 214

## Decompiler AST

Nodes: 642 | Edges: 641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639854 | — |
| block_1 | BlockNode | B1 | 0x63991c | — |
| block_2 | BlockNode | B2 | 0x639888 | — |
| block_3 | BlockNode | B3 | 0x6398ac | — |
| block_4 | BlockNode | B4 | 0x639934 | — |
| block_5 | BlockNode | B5 | 0x63995c | — |
| block_6 | BlockNode | B6 | 0x639964 | — |
| block_7 | BlockNode | B7 | 0x639a50 | — |
| block_8 | BlockNode | B8 | 0x639ab4 | — |
| block_9 | BlockNode | B9 | 0x639ac4 | — |
| block_10 | BlockNode | B10 | 0x639acc | — |
| block_11 | BlockNode | B11 | 0x639ae0 | — |
| block_12 | BlockNode | B12 | 0x639b04 | — |
| block_13 | BlockNode | B13 | 0x639ae8 | — |
| block_14 | BlockNode | B14 | 0x639b04 | — |
| block_15 | BlockNode | B15 | 0x639af0 | — |
| block_16 | BlockNode | B16 | 0x639ad4 | — |
| block_17 | BlockNode | B17 | 0x639abc | — |
| block_18 | BlockNode | B18 | 0x639af8 | — |
| stmt_0 | StmtNode | assignment | 0x639854 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x639878 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639878 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x639878 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639884 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x639884 | 5 |
| expr_11 | ExprNode | None (ram, 0x63991c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x639888 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x639888 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x639890 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x4b18967f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x639894 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x639898 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639898 | 11 |
| expr_23 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_24 | StmtNode | assignment | 0x639898 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000362, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6398a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100005d8, 4) (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6398a8 | 14 |
| expr_29 | ExprNode | (unique, 0x100005e0, 4) (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6398ac | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6398ac | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6398ac | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6398ac | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6398ac | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6398ac | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (unique, 0x100005d8, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6398ac | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (unique, 0x100005e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6398ac | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x6398ac | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_48 | StmtNode | assignment | 0x6398b0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6398b8 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5... | — | — |
| stmt_52 | StmtNode | load | 0x6398c0 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6398c0 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_56 | StmtNode | call | 0x6398c4 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5... | — | — |
| stmt_58 | StmtNode | call | 0x6398cc | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5... | — | — |
| stmt_60 | StmtNode | load | 0x6398d4 | 30 |
| expr_61 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6398d4 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6398d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100005f4, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x6398d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6398d4 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005f4, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6398d8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5... | — | — |
| stmt_72 | StmtNode | call | 0x6398e0 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5... | — | — |
| stmt_74 | StmtNode | load | 0x6398e8 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6398e8 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6398e8 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6398e8 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6398ec | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5... | — | — |
| stmt_84 | StmtNode | call | 0x6398f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100005fc, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x6398f4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x100005fc, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6398fc | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6398fc | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6398fc | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6398fc | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x639900 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | call | 0x639904 | 49 |
| expr_99 | ExprNode | (unique, 0x10000600, 4) (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x639904 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000600, 4) | — | — |
| stmt_102 | StmtNode | call | 0x63990c | 51 |
| expr_103 | ExprNode | (unique, 0x10000604, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x63990c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (unique, 0x10000604, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x639914 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000608, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x639914 | 54 |
| expr_109 | ExprNode | None (ram, 0x6398ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x639914 | 55 |
| expr_111 | ExprNode | (unique, 0x10000608, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63991c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x4b18967f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x639920 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0xcb18967f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x639930 | 58 |
| expr_117 | ExprNode | (unique, 0x100005d4, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x639930 | 59 |
| expr_119 | ExprNode | (unique, 0x100005dc, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x639930 | 60 |
| expr_121 | ExprNode | (unique, 0x100005e4, 4) (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x639930 | 61 |
| expr_123 | ExprNode | (unique, 0x100005e8, 4) (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x639934 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x639934 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x639934 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x100005d4, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x639934 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (unique, 0x100005dc, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x639934 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x639934 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (unique, 0x100005e4, 4), (register, 0x50c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x639934 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (unique, 0x100005e8, 4), (register, 0x50e0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63993c | 69 |
| expr_139 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x639940 | 70 |
| expr_141 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x639944 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x639948 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63994c | 73 |
| expr_147 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x639958 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x639958 | 75 |
| expr_151 | ExprNode | None (ram, 0x639a50, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x63995c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x639960 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x639960 | 78 |
| expr_157 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | load | 0x639964 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x639964 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x100005c4, 8), (unique, 0x100005cc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x639964 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x639964 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x639968 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x63996c | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63996c | 85 |
| expr_171 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63996c | 86 |
| expr_173 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63996c | 87 |
| expr_175 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000610, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63996c | 88 |
| expr_177 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000372, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63996c | 89 |
| expr_179 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000618, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x639970 | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_182 | StmtNode | store | 0x639974 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x639974 | 92 |
| expr_185 | ExprNode | (unique, 0x10000102, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x639974 | 93 |
| expr_187 | ExprNode | (unique, 0x10000382, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x639974 | 94 |
| expr_189 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000620, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x639974 | 95 |
| expr_191 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000382, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x639974 | 96 |
| expr_193 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000628, 8) | — | — |
| stmt_194 | StmtNode | load | 0x639978 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x639978 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | load | 0x639984 | 99 |
| expr_199 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x639984 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x639984 | 101 |
| expr_203 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x639984 | 102 |
| expr_205 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x639984 | 103 |
| expr_207 | ExprNode | (unique, 0x10000630, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x639984 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000638, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x639988 | 105 |
| expr_211 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x63998c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63998c | 107 |
| expr_215 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63998c | 108 |
| expr_217 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63998c | 109 |
| expr_219 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63998c | 110 |
| expr_221 | ExprNode | (unique, 0x10000640, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63998c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000648, 8) | — | — |
| stmt_224 | StmtNode | load | 0x639990 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x639990 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_228 | StmtNode | load | 0x63999c | 114 |
| expr_229 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63999c | 115 |
| expr_231 | ExprNode | (unique, 0x10000162, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63999c | 116 |
| expr_233 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63999c | 117 |
| expr_235 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000650, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63999c | 118 |
| expr_237 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63999c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000658, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6399a0 | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_242 | StmtNode | store | 0x6399a4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6399a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000172, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6399a4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6399a4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6399a4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6399a4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000668, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6399a8 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6399a8 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6399b4 | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6399b4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6399b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_264 | StmtNode | assignment | 0x6399b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6399b4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6399b4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000670, 8) (unique, 0x100003fa, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6399b4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000678, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6399b8 | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x6399bc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6399bc | 138 |
| expr_277 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6399bc | 139 |
| expr_279 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_280 | StmtNode | assignment | 0x6399bc | 140 |
| expr_281 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6399bc | 141 |
| expr_283 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000680, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6399bc | 142 |
| expr_285 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000412, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6399bc | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000688, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6399c0 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6399c0 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6399cc | 146 |
| expr_293 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6399cc | 147 |
| expr_295 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6399cc | 148 |
| expr_297 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_298 | StmtNode | assignment | 0x6399cc | 149 |
| expr_299 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6399cc | 150 |
| expr_301 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6399cc | 151 |
| expr_303 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000432, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6399cc | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000698, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6399d0 | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x6399d4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6399d4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6399d4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_314 | StmtNode | assignment | 0x6399d4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6399d4 | 158 |
| expr_317 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6399d4 | 159 |
| expr_319 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000452, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6399d4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6399d8 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6399d8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6399e4 | 163 |
| expr_327 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6399e4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6399e4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_332 | StmtNode | assignment | 0x6399e4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6399e4 | 167 |
| expr_335 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100006b0, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6399e4 | 168 |
| expr_337 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x10000472, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6399e4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6399e8 | 170 |
| expr_341 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_342 | StmtNode | store | 0x6399ec | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6399ec | 172 |
| expr_345 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6399ec | 173 |
| expr_347 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000021a, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_348 | StmtNode | assignment | 0x6399ec | 174 |
| expr_349 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6399ec | 175 |
| expr_351 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6399ec | 176 |
| expr_353 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000492, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6399ec | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c8, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6399f0 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6399f0 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6399fc | 180 |
| expr_361 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6399fc | 181 |
| expr_363 | ExprNode | (unique, 0x10000242, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6399fc | 182 |
| expr_365 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000242, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_366 | StmtNode | assignment | 0x6399fc | 183 |
| expr_367 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6399fc | 184 |
| expr_369 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6399fc | 185 |
| expr_371 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6399fc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x639a00 | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x639a04 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x639a04 | 189 |
| expr_379 | ExprNode | (unique, 0x10000252, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x639a04 | 190 |
| expr_381 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_382 | StmtNode | assignment | 0x639a04 | 191 |
| expr_383 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x639a04 | 192 |
| expr_385 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x639a04 | 193 |
| expr_387 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x639a04 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x639a08 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x639a08 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_394 | StmtNode | load | 0x639a14 | 197 |
| expr_395 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x639a14 | 198 |
| expr_397 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x639a14 | 199 |
| expr_399 | ExprNode | (unique, 0x100004da, 8) (unique, 0x1000027a, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_400 | StmtNode | assignment | 0x639a14 | 200 |
| expr_401 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004da, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x639a14 | 201 |
| expr_403 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006f0, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x639a14 | 202 |
| expr_405 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100004e2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x639a14 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x639a18 | 204 |
| expr_409 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_410 | StmtNode | store | 0x639a1c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x639a1c | 206 |
| expr_413 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x639a1c | 207 |
| expr_415 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000028a, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_416 | StmtNode | assignment | 0x639a1c | 208 |
| expr_417 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004fa, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x639a1c | 209 |
| expr_419 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x639a1c | 210 |
| expr_421 | ExprNode | (unique, 0x10000700, 8) (unique, 0x10000502, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x639a1c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000708, 8) | — | — |
| stmt_424 | StmtNode | load | 0x639a20 | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x639a20 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_428 | StmtNode | load | 0x639a2c | 214 |
| expr_429 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x639a2c | 215 |
| expr_431 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x639a2c | 216 |
| expr_433 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_434 | StmtNode | assignment | 0x639a2c | 217 |
| expr_435 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x639a2c | 218 |
| expr_437 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x639a2c | 219 |
| expr_439 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000522, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x639a2c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000718, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x639a30 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x639a34 | 222 |
| expr_445 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_446 | StmtNode | store | 0x639a38 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x639a38 | 224 |
| expr_449 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x639a38 | 225 |
| expr_451 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_452 | StmtNode | assignment | 0x639a38 | 226 |
| expr_453 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x639a38 | 227 |
| expr_455 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000720, 8), (register, 0x4040, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x639a38 | 228 |
| expr_457 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000542, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x639a38 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000728, 8) | — | — |
| stmt_460 | StmtNode | load | 0x639a3c | 230 |
| expr_461 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x639a3c | 231 |
| expr_463 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x639a3c | 232 |
| expr_465 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4e, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x639a48 | 233 |
| expr_467 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000730, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x639a48 | 234 |
| expr_469 | ExprNode | None (ram, 0x639964, 1), (unique, 0x2400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x639a48 | 235 |
| expr_471 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x639a48 | 236 |
| expr_473 | ExprNode | (unique, 0x10000730, 8) (register, 0x4050, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x639a54 | 237 |
| expr_475 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x639a5c | 238 |
| expr_477 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x639a60 | 239 |
| expr_479 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639854 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x639878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x639878 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 3 | 0x639878 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4e, 8) | inferred |
| 4 | 0x639884 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x639884 | if ((unique, 0x31600, 1)) goto (ram, 0x63991c, 1) |  | (ram, 0x63991c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x639888 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x639888 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 8 | 0x639890 | (register, 0x5060, 4) = copy((const, 0x4b18967f, 4)) | (register, 0x5060, 4) | (const, 0x4b18967f, 4) | inferred |
| 9 | 0x639894 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x639898 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x639898 | (unique, 0x10000362, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 12 | 0x639898 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000362, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6398a8 | (unique, 0x100005d8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005d8, 4) | (register, 0x5060, 4) | inferred |
| 14 | 0x6398a8 | (unique, 0x100005e0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005e0, 4) | (register, 0x5060, 4) | inferred |
| 15 | 0x6398ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x6398ac | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x6398ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6398ac | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x6398ac | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x6398ac | (register, 0x5020, 4) = phi((unique, 0x100005d8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100005d8, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x6398ac | (register, 0x50a0, 4) = phi((unique, 0x100005e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100005e0, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x6398ac | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6398ac | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6398b0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x6398b8 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x6398c0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 27 | 0x6398c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6398c4 | (register, 0x50a0, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x6398cc | (register, 0x5060, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x6398d4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 31 | 0x6398d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 32 | 0x6398d4 | (unique, 0x100005f4, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100005f4, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6398d4 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6398d4 | (unique, 0xef00, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005f4, 8) | inferred |
| 35 | 0x6398d8 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x6398e0 | (register, 0x50a0, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x6398e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x6398e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x6398e8 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6398e8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6398ec | (register, 0x5060, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x6398f4 | (unique, 0x100005fc, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x100005fc, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x6398f4 | (register, 0x5020, 4) = cast((unique, 0x100005fc, 4)) | (register, 0x5020, 4) | (unique, 0x100005fc, 4) | inferred |
| 44 | 0x6398fc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x6398fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x6398fc | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6398fc | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 48 | 0x639900 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 49 | 0x639904 | (unique, 0x10000600, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x10000600, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x639904 | (register, 0x50a0, 4) = cast((unique, 0x10000600, 4)) | (register, 0x50a0, 4) | (unique, 0x10000600, 4) | inferred |
| 51 | 0x63990c | (unique, 0x10000604, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x10000604, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x63990c | (register, 0x5060, 4) = cast((unique, 0x10000604, 4)) | (register, 0x5060, 4) | (unique, 0x10000604, 4) | inferred |
| 53 | 0x639914 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000608, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000608, 8) | inferred |
| 54 | 0x639914 | if ((unique, 0x2400, 1)) goto (ram, 0x6398ac, 1) |  | (ram, 0x6398ac, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x639914 | (unique, 0x10000608, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000608, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x63991c | (register, 0x5020, 4) = copy((const, 0x4b18967f, 4)) | (register, 0x5020, 4) | (const, 0x4b18967f, 4) | inferred |
| 57 | 0x639920 | (register, 0x5080, 4) = copy((const, 0xcb18967f, 4)) | (register, 0x5080, 4) | (const, 0xcb18967f, 4) | inferred |
| 58 | 0x639930 | (unique, 0x100005d4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005d4, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x639930 | (unique, 0x100005dc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005dc, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x639930 | (unique, 0x100005e4, 4) = copy((register, 0x5080, 4)) | (unique, 0x100005e4, 4) | (register, 0x5080, 4) | inferred |
| 61 | 0x639930 | (unique, 0x100005e8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100005e8, 4) | (register, 0x5080, 4) | inferred |
| 62 | 0x639934 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x639934 | (register, 0x5060, 4) = phi((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x639934 | (register, 0x5020, 4) = phi((unique, 0x100005d4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100005d4, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x639934 | (register, 0x50a0, 4) = phi((unique, 0x100005dc, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100005dc, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x639934 | (register, 0x5000, 4) = phi((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x639934 | (register, 0x5080, 4) = phi((unique, 0x100005e4, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (unique, 0x100005e4, 4), (register, 0x50c0, 4) | inferred |
| 68 | 0x639934 | (register, 0x5040, 4) = phi((unique, 0x100005e8, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (unique, 0x100005e8, 4), (register, 0x50e0, 4) | inferred |
| 69 | 0x63993c | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x639940 | (register, 0x5200, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x639944 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x639948 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 73 | 0x63994c | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 74 | 0x639958 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 75 | 0x639958 | if ((unique, 0x31500, 1)) goto (ram, 0x639a50, 1) |  | (ram, 0x639a50, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x63995c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x639960 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x639960 | (unique, 0x100005c4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005c4, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x639964 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x639964 | (register, 0x4040, 8) = phi((unique, 0x100005c4, 8), (unique, 0x100005cc, 8)) | (register, 0x4040, 8) | (unique, 0x100005c4, 8), (unique, 0x100005cc, 8) | inferred |
| 81 | 0x639964 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x639964 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 83 | 0x639968 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 84 | 0x63996c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 85 | 0x63996c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x63996c | (unique, 0x10000372, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63996c | (unique, 0x10000618, 8) = (unique, 0x10000610, 8) + (register, 0x4040, 8) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (register, 0x4040, 8) | exact |
| 88 | 0x63996c | (unique, 0x10000610, 8) = cast((unique, 0x10000372, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000372, 8) | inferred |
| 89 | 0x63996c | (unique, 0x1a5b00, 8) = cast((unique, 0x10000618, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000618, 8) | inferred |
| 90 | 0x639970 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 91 | 0x639974 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 92 | 0x639974 | (unique, 0x10000102, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x639974 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 94 | 0x639974 | (unique, 0x10000628, 8) = (unique, 0x10000620, 8) + (register, 0x4040, 8) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (register, 0x4040, 8) | exact |
| 95 | 0x639974 | (unique, 0x10000620, 8) = cast((unique, 0x10000382, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000382, 8) | inferred |
| 96 | 0x639974 | (unique, 0x284300, 8) = cast((unique, 0x10000628, 8)) | (unique, 0x284300, 8) | (unique, 0x10000628, 8) | inferred |
| 97 | 0x639978 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x639978 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 99 | 0x639984 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x639984 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 101 | 0x639984 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 102 | 0x639984 | (unique, 0x10000638, 8) = (unique, 0x10000630, 8) + (register, 0x4040, 8) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (register, 0x4040, 8) | exact |
| 103 | 0x639984 | (unique, 0x10000630, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0x10000630, 8) | (unique, 0x1000039a, 8) | inferred |
| 104 | 0x639984 | (unique, 0xc000, 8) = cast((unique, 0x10000638, 8)) | (unique, 0xc000, 8) | (unique, 0x10000638, 8) | inferred |
| 105 | 0x639988 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 106 | 0x63998c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 107 | 0x63998c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x63998c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 109 | 0x63998c | (unique, 0x10000648, 8) = (unique, 0x10000640, 8) + (register, 0x4040, 8) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (register, 0x4040, 8) | exact |
| 110 | 0x63998c | (unique, 0x10000640, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0x10000640, 8) | (unique, 0x100003b2, 8) | inferred |
| 111 | 0x63998c | (unique, 0xc000, 8) = cast((unique, 0x10000648, 8)) | (unique, 0xc000, 8) | (unique, 0x10000648, 8) | inferred |
| 112 | 0x639990 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x639990 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 114 | 0x63999c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x63999c | (unique, 0x10000162, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63999c | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 117 | 0x63999c | (unique, 0x10000658, 8) = (unique, 0x10000650, 8) + (register, 0x4040, 8) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (register, 0x4040, 8) | exact |
| 118 | 0x63999c | (unique, 0x10000650, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0x10000650, 8) | (unique, 0x100003ca, 8) | inferred |
| 119 | 0x63999c | (unique, 0xc000, 8) = cast((unique, 0x10000658, 8)) | (unique, 0xc000, 8) | (unique, 0x10000658, 8) | inferred |
| 120 | 0x6399a0 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 121 | 0x6399a4 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 122 | 0x6399a4 | (unique, 0x10000172, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6399a4 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6399a4 | (unique, 0x10000668, 8) = (unique, 0x10000660, 8) + (register, 0x4040, 8) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (register, 0x4040, 8) | exact |
| 125 | 0x6399a4 | (unique, 0x10000660, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0x10000660, 8) | (unique, 0x100003e2, 8) | inferred |
| 126 | 0x6399a4 | (unique, 0xc000, 8) = cast((unique, 0x10000668, 8)) | (unique, 0xc000, 8) | (unique, 0x10000668, 8) | inferred |
| 127 | 0x6399a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6399a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 129 | 0x6399b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6399b4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6399b4 | (unique, 0x100003f2, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 132 | 0x6399b4 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6399b4 | (unique, 0x10000678, 8) = (unique, 0x10000670, 8) + (register, 0x4040, 8) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (register, 0x4040, 8) | exact |
| 134 | 0x6399b4 | (unique, 0x10000670, 8) = cast((unique, 0x100003fa, 8)) | (unique, 0x10000670, 8) | (unique, 0x100003fa, 8) | inferred |
| 135 | 0x6399b4 | (unique, 0xc000, 8) = cast((unique, 0x10000678, 8)) | (unique, 0xc000, 8) | (unique, 0x10000678, 8) | inferred |
| 136 | 0x6399b8 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x6399bc | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 138 | 0x6399bc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6399bc | (unique, 0x1000040a, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 140 | 0x6399bc | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6399bc | (unique, 0x10000688, 8) = (unique, 0x10000680, 8) + (register, 0x4040, 8) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (register, 0x4040, 8) | exact |
| 142 | 0x6399bc | (unique, 0x10000680, 8) = cast((unique, 0x10000412, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000412, 8) | inferred |
| 143 | 0x6399bc | (unique, 0xc000, 8) = cast((unique, 0x10000688, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8) | inferred |
| 144 | 0x6399c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6399c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 146 | 0x6399cc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6399cc | (unique, 0x100001d2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6399cc | (unique, 0x1000042a, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 149 | 0x6399cc | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 150 | 0x6399cc | (unique, 0x10000698, 8) = (unique, 0x10000690, 8) + (register, 0x4040, 8) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (register, 0x4040, 8) | exact |
| 151 | 0x6399cc | (unique, 0x10000690, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000432, 8) | inferred |
| 152 | 0x6399cc | (unique, 0xc000, 8) = cast((unique, 0x10000698, 8)) | (unique, 0xc000, 8) | (unique, 0x10000698, 8) | inferred |
| 153 | 0x6399d0 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 154 | 0x6399d4 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 155 | 0x6399d4 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6399d4 | (unique, 0x1000044a, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 157 | 0x6399d4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x4, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6399d4 | (unique, 0x100006a8, 8) = (unique, 0x100006a0, 8) + (register, 0x4040, 8) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (register, 0x4040, 8) | exact |
| 159 | 0x6399d4 | (unique, 0x100006a0, 8) = cast((unique, 0x10000452, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000452, 8) | inferred |
| 160 | 0x6399d4 | (unique, 0xc000, 8) = cast((unique, 0x100006a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a8, 8) | inferred |
| 161 | 0x6399d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x6399d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 163 | 0x6399e4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x6399e4 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6399e4 | (unique, 0x1000046a, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 166 | 0x6399e4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6399e4 | (unique, 0x100006b8, 8) = (unique, 0x100006b0, 8) + (register, 0x4040, 8) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (register, 0x4040, 8) | exact |
| 168 | 0x6399e4 | (unique, 0x100006b0, 8) = cast((unique, 0x10000472, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000472, 8) | inferred |
| 169 | 0x6399e4 | (unique, 0xc000, 8) = cast((unique, 0x100006b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b8, 8) | inferred |
| 170 | 0x6399e8 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 171 | 0x6399ec | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 172 | 0x6399ec | (unique, 0x1000021a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6399ec | (unique, 0x1000048a, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000021a, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 174 | 0x6399ec | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x8, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6399ec | (unique, 0x100006c8, 8) = (unique, 0x100006c0, 8) + (register, 0x4040, 8) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (register, 0x4040, 8) | exact |
| 176 | 0x6399ec | (unique, 0x100006c0, 8) = cast((unique, 0x10000492, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000492, 8) | inferred |
| 177 | 0x6399ec | (unique, 0xc000, 8) = cast((unique, 0x100006c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c8, 8) | inferred |
| 178 | 0x6399f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6399f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 180 | 0x6399fc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x6399fc | (unique, 0x10000242, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6399fc | (unique, 0x100004a2, 8) = ptradd((unique, 0x10000242, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000242, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 183 | 0x6399fc | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6399fc | (unique, 0x100006d8, 8) = (unique, 0x100006d0, 8) + (register, 0x4040, 8) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (register, 0x4040, 8) | exact |
| 185 | 0x6399fc | (unique, 0x100006d0, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100004aa, 8) | inferred |
| 186 | 0x6399fc | (unique, 0xc000, 8) = cast((unique, 0x100006d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d8, 8) | inferred |
| 187 | 0x639a00 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 188 | 0x639a04 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 189 | 0x639a04 | (unique, 0x10000252, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 190 | 0x639a04 | (unique, 0x100004ba, 8) = ptradd((unique, 0x10000252, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 191 | 0x639a04 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 192 | 0x639a04 | (unique, 0x100006e8, 8) = (unique, 0x100006e0, 8) + (register, 0x4040, 8) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (register, 0x4040, 8) | exact |
| 193 | 0x639a04 | (unique, 0x100006e0, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100004c2, 8) | inferred |
| 194 | 0x639a04 | (unique, 0xc000, 8) = cast((unique, 0x100006e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e8, 8) | inferred |
| 195 | 0x639a08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x639a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 197 | 0x639a14 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x639a14 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 199 | 0x639a14 | (unique, 0x100004da, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004da, 8) | (unique, 0x1000027a, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 200 | 0x639a14 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x4, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x4, 8) | inferred |
| 201 | 0x639a14 | (unique, 0x100006f8, 8) = (unique, 0x100006f0, 8) + (register, 0x4040, 8) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (register, 0x4040, 8) | exact |
| 202 | 0x639a14 | (unique, 0x100006f0, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100004e2, 8) | inferred |
| 203 | 0x639a14 | (unique, 0xc000, 8) = cast((unique, 0x100006f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f8, 8) | inferred |
| 204 | 0x639a18 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 205 | 0x639a1c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 206 | 0x639a1c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 207 | 0x639a1c | (unique, 0x100004fa, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000028a, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 208 | 0x639a1c | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x4, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (const, 0x4, 8) | inferred |
| 209 | 0x639a1c | (unique, 0x10000708, 8) = (unique, 0x10000700, 8) + (register, 0x4040, 8) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (register, 0x4040, 8) | exact |
| 210 | 0x639a1c | (unique, 0x10000700, 8) = cast((unique, 0x10000502, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000502, 8) | inferred |
| 211 | 0x639a1c | (unique, 0xc000, 8) = cast((unique, 0x10000708, 8)) | (unique, 0xc000, 8) | (unique, 0x10000708, 8) | inferred |
| 212 | 0x639a20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x639a20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 214 | 0x639a2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x639a2c | (unique, 0x100002b2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 216 | 0x639a2c | (unique, 0x1000051a, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100002b2, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 217 | 0x639a2c | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 218 | 0x639a2c | (unique, 0x10000718, 8) = (unique, 0x10000710, 8) + (register, 0x4040, 8) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (register, 0x4040, 8) | exact |
| 219 | 0x639a2c | (unique, 0x10000710, 8) = cast((unique, 0x10000522, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000522, 8) | inferred |
| 220 | 0x639a2c | (unique, 0xc000, 8) = cast((unique, 0x10000718, 8)) | (unique, 0xc000, 8) | (unique, 0x10000718, 8) | inferred |
| 221 | 0x639a30 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 222 | 0x639a34 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 223 | 0x639a38 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 224 | 0x639a38 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 225 | 0x639a38 | (unique, 0x1000053a, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 226 | 0x639a38 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 227 | 0x639a38 | (unique, 0x10000728, 8) = (unique, 0x10000720, 8) + (register, 0x4040, 8) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (register, 0x4040, 8) | exact |
| 228 | 0x639a38 | (unique, 0x10000720, 8) = cast((unique, 0x10000542, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000542, 8) | inferred |
| 229 | 0x639a38 | (unique, 0xc000, 8) = cast((unique, 0x10000728, 8)) | (unique, 0xc000, 8) | (unique, 0x10000728, 8) | inferred |
| 230 | 0x639a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x639a3c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 232 | 0x639a3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4e, 8) | inferred |
| 233 | 0x639a48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000730, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000730, 8) | inferred |
| 234 | 0x639a48 | if ((unique, 0x2400, 1)) goto (ram, 0x639964, 1) |  | (ram, 0x639964, 1), (unique, 0x2400, 1) | inferred |
| 235 | 0x639a48 | (unique, 0x100005cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cc, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x639a48 | (unique, 0x10000730, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000730, 8) | (register, 0x4050, 8) | inferred |
| 237 | 0x639a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 238 | 0x639a5c | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 239 | 0x639a60 | (register, 0x5140, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 240 | 0x639a64 | (register, 0x5160, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 241 | 0x639a68 | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 242 | 0x639a6c | (register, 0x51a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 243 | 0x639a70 | (register, 0x51c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 244 | 0x639a74 | (ram, 0x327c50, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000738, 8)) |  | (ram, 0x327c50, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 245 | 0x639a74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x281, 4) | inferred |
| 246 | 0x639a74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x281, 4) | inferred |
| 247 | 0x639a74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x281, 4) | inferred |
| 248 | 0x639a74 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50c0, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50c0, 4), (const, 0x281, 4) | inferred |
| 249 | 0x639a74 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x50e0, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x50e0, 4), (const, 0x281, 4) | inferred |
| 250 | 0x639a74 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5200, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5200, 4), (const, 0x281, 4) | inferred |
| 251 | 0x639a74 | (unique, 0x10000738, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000738, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 252 | 0x639a7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 253 | 0x639a7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 254 | 0x639a7c | (unique, 0x100002e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 255 | 0x639a7c | (unique, 0x100002f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x639a7c | (unique, 0x100002fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 257 | 0x639a7c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e2, 8), (const, 0x30, 8) | inferred |
| 258 | 0x639a7c | (unique, 0x1000055a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x30, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100002fa, 8), (const, 0x30, 8) | inferred |
| 259 | 0x639a7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 260 | 0x639a80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 261 | 0x639a84 | *((unique, 0x1000031a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (register, 0x5000, 4) | exact |
| 262 | 0x639a84 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 263 | 0x639a84 | (unique, 0x1000031a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x639a84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (const, 0x30, 8) | inferred |
| 265 | 0x639a8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x639a8c | (unique, 0x10000322, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x639a8c | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x30, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000322, 8), (const, 0x30, 8) | inferred |
| 268 | 0x639a8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000572, 8), (const, 0x8, 8) | inferred |
| 269 | 0x639a90 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 270 | 0x639a94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 271 | 0x639a94 | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x639a94 | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x30, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000332, 8), (const, 0x30, 8) | inferred |
| 273 | 0x639a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000582, 8), (const, 0x4, 8) | inferred |
| 274 | 0x639a98 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 275 | 0x639a9c | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5140, 4) | inferred |
| 276 | 0x639aa0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 277 | 0x639aa8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 278 | 0x639aa8 | (unique, 0x10000342, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 279 | 0x639aa8 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x30, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000342, 8), (const, 0x30, 8) | inferred |
| 280 | 0x639aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 281 | 0x639aac | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 282 | 0x639ab0 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x639ab0 | if ((unique, 0x2800, 1)) goto (ram, 0x639ac4, 1) |  | (ram, 0x639ac4, 1), (unique, 0x2800, 1) | inferred |
| 284 | 0x639ab8 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x639ab8 | if ((unique, 0x2800, 1)) goto (ram, 0x639ac4, 1) |  | (ram, 0x639ac4, 1), (unique, 0x2800, 1) | inferred |
| 286 | 0x639abc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 287 | 0x639ac0 | branch((ram, 0x639af8, 1)) |  | (ram, 0x639af8, 1) | inferred |
| 288 | 0x639ac0 | (unique, 0x100005ec, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005ec, 4) | (register, 0x5000, 4) | inferred |
| 289 | 0x639ac8 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 290 | 0x639ac8 | if ((unique, 0x2800, 1)) goto (ram, 0x639ae0, 1) |  | (ram, 0x639ae0, 1), (unique, 0x2800, 1) | inferred |
| 291 | 0x639ad0 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x639ad0 | if ((unique, 0x2800, 1)) goto (ram, 0x639ae0, 1) |  | (ram, 0x639ae0, 1), (unique, 0x2800, 1) | inferred |
| 293 | 0x639ad4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 294 | 0x639adc | branch((ram, 0x639af8, 1)) |  | (ram, 0x639af8, 1) | inferred |
| 295 | 0x639adc | (unique, 0x100005f0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005f0, 4) | (register, 0x5040, 4) | inferred |
| 296 | 0x639ae4 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 297 | 0x639ae4 | if ((unique, 0x2800, 1)) goto (ram, 0x639b04, 1) |  | (ram, 0x639b04, 1), (unique, 0x2800, 1) | inferred |
| 298 | 0x639aec | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x639aec | if ((unique, 0x2800, 1)) goto (ram, 0x639b04, 1) |  | (ram, 0x639b04, 1), (unique, 0x2800, 1) | inferred |
| 300 | 0x639af0 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 301 | 0x639af8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 302 | 0x639af8 | (register, 0x5000, 4) = phi((unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (register, 0x5020... | inferred |
| 303 | 0x639af8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 304 | 0x639afc | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 305 | 0x639afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 306 | 0x639b00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x639b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 308 | 0x639b20 | return  |  | (const, 0x0, 8) | inferred |
| 309 | 0x639b20 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x639b20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x639854\n0x639884"]
    BB1["Block 1\n0x63991c\n0x639930"]
    BB2["Block 2\n0x639888\n0x6398a8"]
    BB3["Block 3\n0x6398ac\n0x639914"]
    BB4["Block 4\n0x639934\n0x639958"]
    BB5["Block 5\n0x63995c\n0x639960"]
    BB6["Block 6\n0x639964\n0x639a48"]
    BB7["Block 7\n0x639a50\n0x639ab0"]
    BB8["Block 8\n0x639ab4\n0x639ab8"]
    BB9["Block 9\n0x639ac4\n0x639ac8"]
    BB10["Block 10\n0x639acc\n0x639ad0"]
    BB11["Block 11\n0x639ae0\n0x639ae4"]
    BB12["Block 12\n0x639b04\n0x639b20"]
    BB13["Block 13\n0x639ae8\n0x639aec"]
    BB14["Block 14\n0x639b04\n0x639b20"]
    BB15["Block 15\n0x639af0\n0x639af4"]
    BB16["Block 16\n0x639ad4\n0x639adc"]
    BB17["Block 17\n0x639abc\n0x639ac0"]
    BB18["Block 18\n0x639af8\n0x639b20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639854 | 0x639884 | 0 | 2 |
| 1 | 0x63991c | 0x639930 | 1 | 1 |
| 2 | 0x639888 | 0x6398a8 | 1 | 1 |
| 3 | 0x6398ac | 0x639914 | 2 | 2 |
| 4 | 0x639934 | 0x639958 | 2 | 2 |
| 5 | 0x63995c | 0x639960 | 1 | 1 |
| 6 | 0x639964 | 0x639a48 | 2 | 2 |
| 7 | 0x639a50 | 0x639ab0 | 2 | 2 |
| 8 | 0x639ab4 | 0x639ab8 | 1 | 2 |
| 9 | 0x639ac4 | 0x639ac8 | 2 | 2 |
| 10 | 0x639acc | 0x639ad0 | 1 | 2 |
| 11 | 0x639ae0 | 0x639ae4 | 2 | 2 |
| 12 | 0x639b04 | 0x639b20 | 1 | 0 |
| 13 | 0x639ae8 | 0x639aec | 1 | 2 |
| 14 | 0x639b04 | 0x639b20 | 1 | 0 |
| 15 | 0x639af0 | 0x639af4 | 1 | 1 |
| 16 | 0x639ad4 | 0x639adc | 1 | 1 |
| 17 | 0x639abc | 0x639ac0 | 1 | 1 |
| 18 | 0x639af8 | 0x639b20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x639854\n0x639887"]
    BB1["Block 1\n0x639888\n0x6398ab"]
    BB2["Block 2\n0x6398ac\n0x639917"]
    BB3["Block 3\n0x639918\n0x63991b"]
    BB4["Block 4\n0x63991c\n0x639933"]
    BB5["Block 5\n0x639934\n0x63995b"]
    BB6["Block 6\n0x63995c\n0x639963"]
    BB7["Block 7\n0x639964\n0x639a4b"]
    BB8["Block 8\n0x639a4c\n0x639a4f"]
    BB9["Block 9\n0x639a50\n0x639ab3"]
    BB10["Block 10\n0x639ab4\n0x639abb"]
    BB11["Block 11\n0x639abc\n0x639ac3"]
    BB12["Block 12\n0x639ac4\n0x639acb"]
    BB13["Block 13\n0x639acc\n0x639ad3"]
    BB14["Block 14\n0x639ad4\n0x639adf"]
    BB15["Block 15\n0x639ae0\n0x639ae7"]
    BB16["Block 16\n0x639ae8\n0x639aef"]
    BB17["Block 17\n0x639af0\n0x639af7"]
    BB18["Block 18\n0x639af8\n0x639b03"]
    BB19["Block 19\n0x639b04\n0x639b23"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639854 | 0x639887 | 13 |
| 1 | 0x639888 | 0x6398ab | 9 |
| 2 | 0x6398ac | 0x639917 | 27 |
| 3 | 0x639918 | 0x63991b | 1 |
| 4 | 0x63991c | 0x639933 | 6 |
| 5 | 0x639934 | 0x63995b | 10 |
| 6 | 0x63995c | 0x639963 | 2 |
| 7 | 0x639964 | 0x639a4b | 58 |
| 8 | 0x639a4c | 0x639a4f | 1 |
| 9 | 0x639a50 | 0x639ab3 | 25 |
| 10 | 0x639ab4 | 0x639abb | 2 |
| 11 | 0x639abc | 0x639ac3 | 2 |
| 12 | 0x639ac4 | 0x639acb | 2 |
| 13 | 0x639acc | 0x639ad3 | 2 |
| 14 | 0x639ad4 | 0x639adf | 3 |
| 15 | 0x639ae0 | 0x639ae7 | 2 |
| 16 | 0x639ae8 | 0x639aef | 2 |
| 17 | 0x639af0 | 0x639af7 | 2 |
| 18 | 0x639af8 | 0x639b03 | 3 |
| 19 | 0x639b04 | 0x639b23 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 11 | 14 |
| 13 | 15 |
| 10 | 16 |
| 8 | 17 |
| 7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakObject_c * |
| parameter | group | BreakGroup_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327c50, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcGroupCenter["CalcGroupCenter"]
    SetGroupData_caller["SetGroupData"]
    SetGroupData_caller --> CalcGroupCenter
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    None_callee[""]
    CalcGroupCenter -->|"call"| None_callee
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    CalcGroupCenter -->|"call"| RwV3dTransformVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGroupData` | `BreakObject_c` | `0x639b24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398b8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398c4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398d8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398e0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398ec` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6398f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x639904` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63990c` | No | No |  |
| `RwV3dTransformVector` | `—` | `0x327c50` | `0x639a74` | No | Yes | RwV3dTransformVector |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac20` | — | — | INDIRECTION | No | Yes |
| `0x8d9a38` | — | — | DATA | No | Yes |
| `0x639bb0` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

