# Function: `FindParkingNodeInArea`

> **Qualified Name:** `CPathFind::FindParkingNodeInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2360` |
| **Signature** | `CVector FindParkingNodeInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x4e2360` .. `0x4e248f` |

## Function Metadata

**Comment:**

pathfind.cpp:6933
DWARF DIE: 591c08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector FindParkingNodeInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e2360
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector FindParkingNodeInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: Int16 * | Int16
 * TYPE: float | float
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
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool | bool
 */

/* pathfind.cpp:6933
   DWARF DIE: 591c08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector FindParkingNodeInArea(CPathFind * this, float MinX, float MaxX,
   float MinY, float MaxY, float MinZ, float MaxZ) */

CVector __thiscall
CPathFind::FindParkingNodeInArea
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  Int16 *pIVar11;
  float fVar12;
  float in_s6;
  float in_s7;
  float in_s16;
  float in_s17;
  float in_s18;
  float in_s19;
  CVector CVar15;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: Int32 Index@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: bool bFound0@[???]
                       Unresolved local var: bool bFoundIndex@[???]
                       Unresolved local var: CVector Found0@[???]
                       Unresolved local var: CVector FoundIndex@[???] */
  lVar9 = 0;
  iVar8 = 0;
  bVar4 = false;
  bVar5 = false;
  do {
    if ((this->pNodes[lVar9] != (CPathNode *)0x0) &&
       (uVar10 = (ulong)(uint)this->NumNodesCarNodes[lVar9], 0 < this->NumNodesCarNodes[lVar9])) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPathNode * pNode@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
      pIVar11 = &this->pNodes[lVar9]->CoorsX;
      fVar12 = in_s6;
      fVar13 = in_s16;
      do {
        fVar14 = (float)(int)*pIVar11 * 0.125;
        in_s6 = fVar12;
        in_s16 = fVar13;
        if (((((MinX < fVar14) && (fVar14 < MaxX)) &&
             (fVar2 = (float)(int)pIVar11[1] * 0.125, MinY < fVar2)) &&
            ((fVar2 < MaxY && (fVar3 = (float)(int)pIVar11[2] * 0.125, MinZ < fVar3)))) &&
           ((fVar3 < MaxZ && ((*(byte *)(pIVar11 + 9) & 0xf0) == 0x20)))) {
          in_s16 = fVar14;
          fVar6 = fVar2;
          fVar7 = fVar3;
          if (iVar8 != 0) {
            in_s16 = fVar13;
            fVar6 = in_s18;
            fVar7 = in_s19;
          }
          in_s19 = fVar7;
          in_s18 = fVar6;
          bVar4 = (bool)(bVar4 | iVar8 == 0);
          in_s6 = fVar14;
          if (iVar8 != FindParkingNodeInArea::LookingForIndex) {
            in_s6 = fVar12;
            fVar2 = in_s7;
            fVar3 = in_s17;
          }
          in_s17 = fVar3;
          in_s7 = fVar2;
          bVar5 = (bool)(iVar8 == FindParkingNodeInArea::LookingForIndex | bVar5);
          iVar8 = iVar8 + 1;
        }
        uVar10 = uVar10 - 1;
        pIVar11 = pIVar11 + 0x14;
        fVar12 = in_s6;
        fVar13 = in_s16;
      } while (uVar10 != 0);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x40);
  iVar1 = 0;
  if (FindParkingNodeInArea::LookingForIndex + 1 < iVar8) {
    iVar1 = FindParkingNodeInArea::LookingForIndex + 1;
  }
  FindParkingNodeInArea::LookingForIndex = iVar1;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  if ((bVar4) && (fVar12 = in_s6, fVar13 = in_s7, fVar14 = in_s17, !bVar5)) {
    fVar12 = in_s16;
    fVar13 = in_s18;
    fVar14 = in_s19;
  }
  CVar15.super_RwV3d.y = fVar13;
  CVar15.super_RwV3d.x = fVar12;
  CVar15.super_RwV3d.z = fVar14;
  return (CVector)CVar15.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2368` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e236c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e2370` | **COPY** | `(unique, 0x10000186, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4e2374` | **COPY** | `(unique, 0x1000018e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e237c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4e237c` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x10000186, 1), (unique, 0x1000017f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e237c` | **MULTIEQUAL** | `(unique, 0x1000018d, 1)` | `(unique, 0x1000018e, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e2380` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4e2380` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e2380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a0, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e2384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4e2384` | **CBRANCH** | `` | `(ram, 0x4e2450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e238c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4e238c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002b4, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4e238c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e238c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e238c` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 24 | `0x4e2394` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x4e2394` | **CBRANCH** | `` | `(ram, 0x4e2450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e2398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e2398` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4e2398` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e239c` | **LOAD** | `(register, 0x52a0, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 30 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4e239c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4e239c` | **MULTIEQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x10000185, 1), (unique, 0x10000181, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4e239c` | **MULTIEQUAL** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018d, 1), (unique, 0x10000189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4e23a4` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 42 | `0x4e23a4` | **INT_SEXT** | `(unique, 0x10000010, 4)` | `(register, 0x52a0, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4e23a8` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 44 | `0x4e23b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000054, 4)` | Floating-point less-than |
| 45 | `0x4e23b0` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4e23b0` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 47 | `0x4e23b0` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 48 | `0x4e23b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000054, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 49 | `0x4e23b8` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e23bc` | **LOAD** | `(register, 0x52c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x4e23bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e23c4` | **INT2FLOAT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000005e, 4)` | P-code operation |
| 53 | `0x4e23c4` | **INT_SEXT** | `(unique, 0x1000005e, 4)` | `(register, 0x52c0, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4e23c8` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 55 | `0x4e23d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (unique, 0x100000a2, 4)` | Floating-point less-than |
| 56 | `0x4e23d0` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4e23d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100000a2, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 58 | `0x4e23d8` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e23dc` | **LOAD** | `(register, 0x52e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4e23dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e23e4` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 62 | `0x4e23e4` | **INT_SEXT** | `(unique, 0x100000ac, 4)` | `(register, 0x52e0, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4e23e8` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 64 | `0x4e23f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (unique, 0x100000f0, 4)` | Floating-point less-than |
| 65 | `0x4e23f0` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4e23f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100000f0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 67 | `0x4e23f8` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4e23fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 69 | `0x4e23fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e23fc` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 71 | `0x4e2408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000141, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 72 | `0x4e2408` | **INT_AND** | `(unique, 0x10000141, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 73 | `0x4e240c` | **CBRANCH** | `` | `(ram, 0x4e2444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4e2410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x4e2418` | **CBRANCH** | `` | `(ram, 0x4e241c, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4e2418` | **BOOL_NEGATE** | `(unique, 0x1000017c, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 77 | `0x4e2418` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| 78 | `0x4e2418` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 79 | `0x4e2418` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| 80 | `0x4e2420` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 81 | `0x4e2420` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 82 | `0x4e2420` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 83 | `0x4e2424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (ram, 0xa90adc, 4)` | Integer equality comparison (==) |
| 84 | `0x4e2424` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4e2424` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e2424` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4e2424` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x1000028c, 4)` | Direct copy/assignment of a value |
| 88 | `0x4e2424` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 89 | `0x4e2428` | **INT_OR** | `(unique, 0x100002c0, 1)` | `(unique, 0x10000184, 1), (register, 0x108, 1)` | Bitwise OR |
| 90 | `0x4e2428` | **CAST** | `(unique, 0x10000182, 1)` | `(unique, 0x100002c0, 1)` | Type cast without changing bit representation |
| 91 | `0x4e2430` | **CBRANCH** | `` | `(ram, 0x4e2434, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4e2430` | **BOOL_NEGATE** | `(unique, 0x1000017d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 93 | `0x4e2430` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| 94 | `0x4e2430` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 95 | `0x4e2430` | **COPY** | `(unique, 0x100002a8, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4e2438` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 97 | `0x4e2438` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 98 | `0x4e2438` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 99 | `0x4e243c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4e243c` | **MULTIEQUAL** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000029c, 4), (unique, 0x100002a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4e243c` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4e243c` | **INT_OR** | `(unique, 0x100002c1, 1)` | `(register, 0x108, 1), (unique, 0x1000018c, 1)` | Bitwise OR |
| 103 | `0x4e243c` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x100002a4, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e243c` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x100002b0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e243c` | **CAST** | `(unique, 0x1000018a, 1)` | `(unique, 0x100002c1, 1)` | Type cast without changing bit representation |
| 106 | `0x4e2440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x4e2444` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 108 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4e2444` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4e2444` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4e2444` | **MULTIEQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4e2448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4e244c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x4e244c` | **CBRANCH** | `` | `(ram, 0x4e239c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4e244c` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4e244c` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 122 | `0x4e2450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4e2450` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4e2450` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000185, 1), (unique, 0x10000185, 1), (unique, 0x10000181...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4e2450` | **MULTIEQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x1000018d, 1), (unique, 0x1000018d, 1), (unique, 0x10000189...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4e2454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 133 | `0x4e2458` | **CBRANCH** | `` | `(ram, 0x4e237c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4e245c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa90adc, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x4e2464` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x4e2468` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4e246c` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 138 | `0x4e246c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x4e246c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4e246c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xa90adc, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x4e246c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4e2470` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x4e2474` | **COPY** | `(ram, 0xa90adc, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 144 | `0x4e2478` | **CBRANCH** | `` | `(ram, 0x4e248c, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4e2478` | **COPY** | `(unique, 0x10000208, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 146 | `0x4e2478` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 147 | `0x4e2478` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 148 | `0x4e2480` | **CBRANCH** | `` | `(ram, 0x4e2484, 1), (unique, 0x1000018f, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4e2480` | **BOOL_NEGATE** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000188, 1)` | Boolean NOT (logical negation) |
| 150 | `0x4e2480` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 151 | `0x4e2480` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 152 | `0x4e2480` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 153 | `0x4e2488` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 154 | `0x4e2488` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 155 | `0x4e2488` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 156 | `0x4e248c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002c2, 12)` | Return from current function |
| 157 | `0x4e248c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 158 | `0x4e248c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 159 | `0x4e248c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000208, 4), (unique, 0x1000020c, 4), (unique, 0x10000210...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4e248c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4), (unique, 0x1000021c...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4e248c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000224, 4), (unique, 0x10000228...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4e248c` | **COPY** | `(ram, 0xa90adc, 4)` | `(ram, 0xa90adc, 4)` | Direct copy/assignment of a value |
| 163 | `0x4e248c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 164 | `0x4e248c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x4e248c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x4e248c` | **CAST** | `(unique, 0x100002c2, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 334 | 1049 | 715 |
| iVar8 | (register, 0x4058, 4) | ? | — | 239 | 1049 | 810 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1047 | 1051 | 4 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1046 | 1047 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 395 | 1051 | 656 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1048 | 1051 | 3 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 351 | 689 | 338 |
| lVar9 | (register, 0x4068, 8) | ? | — | 351 | 1202 | 851 |
| lVar9 | (register, 0x4068, 8) | ? | — | 4 | 689 | 685 |
| uVar10 | (register, 0x4070, 8) | ? | — | 338 | 694 | 356 |
| uVar10 | (register, 0x4070, 8) | ? | — | 38 | 694 | 656 |
| uVar10 | (register, 0x4070, 8) | ? | — | 338 | 694 | 356 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 697 | 1203 | 506 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 697 | 1200 | 503 |
| pIVar11 | (register, 0x4078, 8) | ? | — | 59 | 1200 | 1141 |
| fVar12 | (unique, 0x10000208, 4) | ? | — | 726 | 1207 | 481 |
| fVar12 | (unique, 0x1000020c, 4) | ? | — | 726 | 1208 | 482 |
| fVar12 | (unique, 0x10000210, 4) | ? | — | 726 | 1209 | 483 |
| fVar12 | (unique, 0x10000250, 4) | ? | — | 754 | 1225 | 471 |
| fVar12 | (unique, 0x10000254, 4) | ? | — | 754 | 1226 | 472 |
| fVar12 | (register, 0x5000, 4) | ? | — | 726 | 1206 | 480 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 754 | 1218 | 464 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 462 | 1254 | 792 |
| fVar13 | (unique, 0x10000214, 4) | ? | — | 732 | 1210 | 478 |
| fVar13 | (unique, 0x10000218, 4) | ? | — | 732 | 1211 | 479 |
| fVar13 | (unique, 0x1000021c, 4) | ? | — | 732 | 1212 | 480 |
| fVar13 | (unique, 0x1000027c, 4) | ? | — | 804 | 1236 | 432 |
| fVar13 | (unique, 0x10000280, 4) | ? | — | 804 | 1237 | 433 |
| fVar13 | (register, 0x5020, 4) | ? | — | 732 | 1205 | 473 |
| fVar13 | (register, 0x5200, 4) | ? | — | 804 | 1229 | 425 |
| fVar14 | (unique, 0x10000054, 4) | ? | — | 76 | 1227 | 1151 |
| fVar14 | (unique, 0x10000220, 4) | ? | — | 742 | 1213 | 471 |
| fVar14 | (unique, 0x10000224, 4) | ? | — | 742 | 1214 | 472 |
| fVar14 | (unique, 0x10000228, 4) | ? | — | 742 | 1215 | 473 |
| fVar14 | (register, 0x5040, 4) | ? | — | 742 | 1204 | 462 |
| this | (register, 0x4000, 8) | ? | — | 1191 | 1195 | 4 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 408 | 567 | 159 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 397 | 567 | 170 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 399 | 567 | 168 |
| fVar2 | (unique, 0x100000a2, 4) | ? | — | 128 | 1244 | 1116 |
| fVar2 | (unique, 0x1000029c, 4) | ? | — | 1136 | 1244 | 108 |
| fVar2 | (unique, 0x100002a0, 4) | ? | — | 1136 | 1245 | 109 |
| fVar2 | (unique, 0x100002a4, 4) | ? | — | 1136 | 1246 | 110 |
| fVar3 | (unique, 0x100000f0, 4) | ? | — | 180 | 1247 | 1067 |
| fVar3 | (unique, 0x100002a8, 4) | ? | — | 1137 | 1247 | 110 |
| fVar3 | (unique, 0x100002ac, 4) | ? | — | 1137 | 1248 | 111 |
| fVar3 | (unique, 0x100002b0, 4) | ? | — | 1137 | 1249 | 112 |
| bVar4 | (unique, 0x1000017f, 1) | ? | — | 413 | 1176 | 763 |
| bVar4 | (unique, 0x10000181, 1) | ? | — | 1170 | 1175 | 5 |
| bVar4 | (unique, 0x10000182, 1) | ? | — | 1172 | 1252 | 80 |
| bVar4 | (unique, 0x10000184, 1) | ? | — | 1172 | 1175 | 3 |
| bVar4 | (unique, 0x10000185, 1) | ? | — | 1170 | 1176 | 6 |
| bVar4 | (unique, 0x10000186, 1) | ? | — | 1176 | 1177 | 1 |
| bVar5 | (unique, 0x10000188, 1) | ? | — | 1179 | 1186 | 7 |
| bVar5 | (unique, 0x10000189, 1) | ? | — | 1179 | 1183 | 4 |
| bVar5 | (unique, 0x1000018a, 1) | ? | — | 1180 | 1253 | 73 |
| bVar5 | (unique, 0x1000018c, 1) | ? | — | 1180 | 1183 | 3 |
| bVar5 | (unique, 0x1000018d, 1) | ? | — | 1179 | 1184 | 5 |
| bVar5 | (unique, 0x1000018e, 1) | ? | — | 1184 | 1185 | 1 |
| fVar6 | (unique, 0x10000284, 4) | ? | — | 1133 | 1238 | 105 |
| fVar6 | (unique, 0x10000288, 4) | ? | — | 1133 | 1239 | 106 |
| fVar6 | (unique, 0x1000028c, 4) | ? | — | 1133 | 1240 | 107 |
| fVar7 | (unique, 0x10000290, 4) | ? | — | 1134 | 1241 | 107 |
| fVar7 | (unique, 0x10000294, 4) | ? | — | 1134 | 1242 | 108 |
| fVar7 | (unique, 0x10000298, 4) | ? | — | 1134 | 1243 | 109 |
| in_s6 | (unique, 0x1000022c, 4) | ? | — | 751 | 1216 | 465 |
| in_s6 | (unique, 0x10000230, 4) | ? | — | 751 | 1217 | 466 |
| in_s6 | (unique, 0x10000234, 4) | ? | — | 752 | 1218 | 466 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 753 | 1208 | 455 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 753 | 1225 | 472 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 752 | 1226 | 474 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 751 | 752 | 1 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 755 | 755 | 0 |
| in_s7 | (unique, 0x10000155, 4) | ? | — | 777 | 1246 | 469 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 778 | 1211 | 433 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 778 | 780 | 2 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 777 | 779 | 2 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 777 | 1245 | 468 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 780 | 780 | 0 |
| in_s16 | (unique, 0x10000258, 4) | ? | — | 801 | 1227 | 426 |
| in_s16 | (unique, 0x1000025c, 4) | ? | — | 801 | 1228 | 427 |
| in_s16 | (unique, 0x10000260, 4) | ? | — | 802 | 1229 | 427 |
| in_s16 | (register, 0x5200, 4) | ? | — | 803 | 1209 | 406 |
| in_s16 | (register, 0x5200, 4) | ? | — | 803 | 1236 | 433 |
| in_s16 | (register, 0x5200, 4) | ? | — | 802 | 1237 | 435 |
| in_s16 | (register, 0x5200, 4) | ? | — | 801 | 802 | 1 |
| in_s16 | (register, 0x5200, 4) | ? | — | 805 | 805 | 0 |
| in_s17 | (unique, 0x10000159, 4) | ? | — | 827 | 1249 | 422 |
| in_s17 | (register, 0x5220, 4) | ? | — | 828 | 1214 | 386 |
| in_s17 | (register, 0x5220, 4) | ? | — | 828 | 830 | 2 |
| in_s17 | (register, 0x5220, 4) | ? | — | 827 | 829 | 2 |
| in_s17 | (register, 0x5220, 4) | ? | — | 827 | 1248 | 421 |
| in_s17 | (register, 0x5220, 4) | ? | — | 830 | 830 | 0 |
| in_s18 | (unique, 0x10000149, 4) | ? | — | 852 | 1240 | 388 |
| in_s18 | (register, 0x5240, 4) | ? | — | 853 | 1212 | 359 |
| in_s18 | (register, 0x5240, 4) | ? | — | 853 | 855 | 2 |
| in_s18 | (register, 0x5240, 4) | ? | — | 852 | 854 | 2 |
| in_s18 | (register, 0x5240, 4) | ? | — | 852 | 1239 | 387 |
| in_s18 | (register, 0x5240, 4) | ? | — | 855 | 855 | 0 |
| in_s19 | (unique, 0x1000014d, 4) | ? | — | 877 | 1243 | 366 |
| in_s19 | (register, 0x5260, 4) | ? | — | 878 | 1215 | 337 |
| in_s19 | (register, 0x5260, 4) | ? | — | 878 | 880 | 2 |
| in_s19 | (register, 0x5260, 4) | ? | — | 877 | 879 | 2 |
| in_s19 | (register, 0x5260, 4) | ? | — | 877 | 1242 | 365 |
| in_s19 | (register, 0x5260, 4) | ? | — | 880 | 880 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 94 | 94 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 146 | 146 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 1080 | 1080 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 198 | 198 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 1098 | 1098 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 1116 | 1116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MinX | float | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinZ | float | 1 |
| MaxY | float | 1 |
| MaxZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4058, 4) | 0x4e239c | INT_EQUAL@0x4e2410, INT_EQUAL@0x4e2424, INT_ADD@0x4e2440, MULTIEQUAL@0x4e2444, MULTIEQU... |
| iVar8 | (register, 0x4058, 4) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| iVar8 | (register, 0x4058, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, INT_SLESS@0x4e246c |
| iVar8 | (register, 0x4058, 4) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| lVar9 | (register, 0x4068, 8) | 0x4e237c | PTRADD@0x4e2380, PTRADD@0x4e238c, INT_ADD@0x4e2450 |
| uVar10 | (register, 0x4070, 8) | 0x4e239c | INT_SUB@0x4e2444 |
| pIVar11 | (register, 0x4078, 8) | 0x4e239c | LOAD@0x4e239c, PTRADD@0x4e23bc, PTRADD@0x4e23dc, PTRADD@0x4e23fc, PTRADD@0x4e2448 |
| fVar12 | (register, 0x5000, 4) | 0x4e248c | COPY@0x4e248c |
| fVar12 | (register, 0x50c0, 4) | 0x4e239c | COPY@0x4e23b0, COPY@0x4e2438 |
| fVar13 | (register, 0x5020, 4) | 0x4e248c | COPY@0x4e248c |
| fVar13 | (register, 0x5200, 4) | 0x4e239c | COPY@0x4e23b0, COPY@0x4e2420 |
| fVar14 | (register, 0x5040, 4) | 0x4e248c | COPY@0x4e248c |
| iVar1 | (unique, 0x3c500, 4) | 0x4e246c | COPY@0x4e2474 |
| fVar2 | (unique, 0x100002a4, 4) | 0x4e243c | COPY@0x4e243c |
| fVar3 | (unique, 0x100002b0, 4) | 0x4e243c | COPY@0x4e243c |
| bVar4 | (unique, 0x1000017f, 1) | 0x4e2450 | MULTIEQUAL@0x4e237c, CBRANCH@0x4e2478 |
| bVar4 | (unique, 0x10000181, 1) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| bVar4 | (unique, 0x10000184, 1) | 0x4e239c | INT_OR@0x4e2428, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQ... |
| bVar4 | (unique, 0x10000185, 1) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| bVar5 | (unique, 0x10000188, 1) | 0x4e2450 | MULTIEQUAL@0x4e237c, BOOL_NEGATE@0x4e2480 |
| bVar5 | (unique, 0x10000189, 1) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| bVar5 | (unique, 0x1000018c, 1) | 0x4e239c | INT_OR@0x4e243c, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQ... |
| bVar5 | (unique, 0x1000018d, 1) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| fVar6 | (unique, 0x1000028c, 4) | 0x4e2424 | COPY@0x4e2424 |
| fVar7 | (unique, 0x10000298, 4) | 0x4e2424 | COPY@0x4e2424 |
| in_s6 | (register, 0x50c0, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2480 |
| in_s6 | (register, 0x50c0, 4) | 0x4e237c | COPY@0x4e2398, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s6 | (register, 0x50c0, 4) | 0x4e2444 | COPY@0x4e244c, MULTIEQUAL@0x4e2450 |
| in_s6 | (register, 0x50c0, 4) | 0x4e243c | MULTIEQUAL@0x4e2444 |
| in_s7 | (register, 0x50e0, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2480 |
| in_s7 | (register, 0x50e0, 4) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s7 | (register, 0x50e0, 4) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| in_s7 | (register, 0x50e0, 4) | 0x4e239c | COPY@0x4e2438, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUA... |
| in_s16 | (register, 0x5200, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2488 |
| in_s16 | (register, 0x5200, 4) | 0x4e237c | COPY@0x4e2398, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s16 | (register, 0x5200, 4) | 0x4e2444 | COPY@0x4e244c, MULTIEQUAL@0x4e2450 |
| in_s16 | (register, 0x5200, 4) | 0x4e2424 | MULTIEQUAL@0x4e2444 |
| in_s17 | (register, 0x5220, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2480 |
| in_s17 | (register, 0x5220, 4) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s17 | (register, 0x5220, 4) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| in_s17 | (register, 0x5220, 4) | 0x4e239c | COPY@0x4e2438, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUA... |
| in_s18 | (register, 0x5240, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2488 |
| in_s18 | (register, 0x5240, 4) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s18 | (register, 0x5240, 4) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| in_s18 | (register, 0x5240, 4) | 0x4e239c | COPY@0x4e2420, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUA... |
| in_s19 | (register, 0x5260, 4) | 0x4e2450 | MULTIEQUAL@0x4e237c, COPY@0x4e2488 |
| in_s19 | (register, 0x5260, 4) | 0x4e237c | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450, MULTIEQUAL@0x4e2450 |
| in_s19 | (register, 0x5260, 4) | 0x4e2444 | MULTIEQUAL@0x4e239c, MULTIEQUAL@0x4e2450 |
| in_s19 | (register, 0x5260, 4) | 0x4e239c | COPY@0x4e2420, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUAL@0x4e2444, MULTIEQUA... |

### SSA Def-Use Graph

Nodes: 111 | Edges: 328

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e2360 | — |
| block_1 | BlockNode | B1 | 0x4e237c | — |
| block_2 | BlockNode | B2 | 0x4e2388 | — |
| block_3 | BlockNode | B3 | 0x4e2398 | — |
| block_4 | BlockNode | B4 | 0x4e239c | — |
| block_5 | BlockNode | B5 | 0x4e23b4 | — |
| block_6 | BlockNode | B6 | 0x4e23bc | — |
| block_7 | BlockNode | B7 | 0x4e23d4 | — |
| block_8 | BlockNode | B8 | 0x4e23dc | — |
| block_9 | BlockNode | B9 | 0x4e23f4 | — |
| block_10 | BlockNode | B10 | 0x4e23fc | — |
| block_11 | BlockNode | B11 | 0x4e2410 | — |
| block_12 | BlockNode | B12 | 0x4e2418 | — |
| block_13 | BlockNode | B13 | 0x4e2424 | — |
| block_14 | BlockNode | B14 | 0x4e2430 | — |
| block_15 | BlockNode | B15 | 0x4e243c | — |
| block_16 | BlockNode | B16 | 0x4e2444 | — |
| block_17 | BlockNode | B17 | 0x4e2450 | — |
| block_18 | BlockNode | B18 | 0x4e245c | — |
| block_19 | BlockNode | B19 | 0x4e246c | — |
| block_20 | BlockNode | B20 | 0x4e246c | — |
| block_21 | BlockNode | B21 | 0x4e247c | — |
| block_22 | BlockNode | B22 | 0x4e2480 | — |
| block_23 | BlockNode | B23 | 0x4e248c | — |
| stmt_0 | StmtNode | assignment | 0x4e2368 | 0 |
| expr_1 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e236c | 1 |
| expr_3 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e2370 | 2 |
| expr_5 | ExprNode | (unique, 0x10000186, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e2374 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018e, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e237c | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e237c | 5 |
| expr_11 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e237c | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e237c | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e237c | 8 |
| expr_17 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e237c | 9 |
| expr_19 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e237c | 10 |
| expr_21 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e237c | 11 |
| expr_23 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e237c | 12 |
| expr_25 | ExprNode | (unique, 0x10000185, 1) (unique, 0x10000186, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e237c | 13 |
| expr_27 | ExprNode | (unique, 0x1000018d, 1) (unique, 0x1000018e, 1), (unique, 0x10000188, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4e2380 | 14 |
| expr_29 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e2380 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e2380 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a0, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4e2384 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4e2384 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e2450, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4e238c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e238c | 20 |
| expr_41 | ExprNode | (register, 0x4070, 8) (unique, 0x100002b4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e238c | 21 |
| expr_43 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e238c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4e238c | 23 |
| expr_47 | ExprNode | (unique, 0x100002b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e2394 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4e2394 | 25 |
| expr_51 | ExprNode | None (ram, 0x4e2450, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e2398 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e2398 | 27 |
| expr_55 | ExprNode | (unique, 0x10000250, 4) (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e2398 | 28 |
| expr_57 | ExprNode | (unique, 0x1000027c, 4) (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4e239c | 29 |
| expr_59 | ExprNode | (register, 0x52a0, 2) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e239c | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e239c | 31 |
| expr_63 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e239c | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000250, 4), (unique, 0x10000254, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e239c | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e239c | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (unique, 0x1000027c, 4), (unique, 0x10000280, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e239c | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e239c | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e239c | 37 |
| expr_75 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e239c | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e239c | 39 |
| expr_79 | ExprNode | (unique, 0x10000184, 1) (unique, 0x10000185, 1), (unique, 0x10000181, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e239c | 40 |
| expr_81 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x1000018d, 1), (unique, 0x10000189, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e23a4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 4) (unique, 0x10000010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e23a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000010, 4) (register, 0x52a0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e23a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000050, 4), (const, 0x3e000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e23b0 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (unique, 0x10000054, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4e23b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e23b0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000234, 4) (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e23b0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000260, 4) (register, 0x5200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e23b4 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (unique, 0x10000054, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4e23b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4e2444, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4e23bc | 50 |
| expr_101 | ExprNode | (register, 0x52c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e23bc | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e23c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x1000005e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e23c4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005e, 4) (register, 0x52c0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e23c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x1000009e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e23d0 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4e23d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e23d4 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (unique, 0x100000a2, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4e23d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x4e2444, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4e23dc | 59 |
| expr_119 | ExprNode | (register, 0x52e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e23dc | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e23e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e23e4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ac, 4) (register, 0x52e0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e23e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x100000ec, 4), (const, 0x3e000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e23f0 | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (unique, 0x100000f0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4e23f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e23f4 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (unique, 0x100000f0, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4e23f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4e2444, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4e23fc | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e23fc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e23fc | 70 |
| expr_141 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e2408 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x10000141, 1), (const, 0x20, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e2408 | 72 |
| expr_145 | ExprNode | (unique, 0x10000141, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x4e240c | 73 |
| expr_147 | ExprNode | None (ram, 0x4e2444, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e2410 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4e2418 | 75 |
| expr_151 | ExprNode | None (ram, 0x4e241c, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e2418 | 76 |
| expr_153 | ExprNode | (unique, 0x1000017c, 1) (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e2418 | 77 |
| expr_155 | ExprNode | (unique, 0x10000258, 4) (unique, 0x10000054, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e2418 | 78 |
| expr_157 | ExprNode | (unique, 0x10000284, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e2418 | 79 |
| expr_159 | ExprNode | (unique, 0x10000290, 4) (unique, 0x100000f0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e2420 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025c, 4) (register, 0x5200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e2420 | 81 |
| expr_163 | ExprNode | (unique, 0x10000288, 4) (register, 0x5240, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e2420 | 82 |
| expr_165 | ExprNode | (unique, 0x10000294, 4) (register, 0x5260, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e2424 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (ram, 0xa90adc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e2424 | 84 |
| expr_169 | ExprNode | (register, 0x5200, 4) (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e2424 | 85 |
| expr_171 | ExprNode | (unique, 0x1000028c, 4) (unique, 0x10000284, 4), (unique, 0x10000288, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e2424 | 86 |
| expr_173 | ExprNode | (unique, 0x10000298, 4) (unique, 0x10000290, 4), (unique, 0x10000294, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e2424 | 87 |
| expr_175 | ExprNode | (unique, 0x10000149, 4) (unique, 0x1000028c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e2424 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x10000298, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e2428 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c0, 1) (unique, 0x10000184, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e2428 | 90 |
| expr_181 | ExprNode | (unique, 0x10000182, 1) (unique, 0x100002c0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x4e2430 | 91 |
| expr_183 | ExprNode | None (ram, 0x4e2434, 1), (unique, 0x1000017d, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e2430 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017d, 1) (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e2430 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022c, 4) (unique, 0x10000054, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e2430 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e2430 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a8, 4) (unique, 0x100000f0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e2438 | 96 |
| expr_193 | ExprNode | (unique, 0x10000230, 4) (register, 0x50c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e2438 | 97 |
| expr_195 | ExprNode | (unique, 0x100002a0, 4) (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e2438 | 98 |
| expr_197 | ExprNode | (unique, 0x100002ac, 4) (register, 0x5220, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e243c | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e243c | 100 |
| expr_201 | ExprNode | (unique, 0x100002a4, 4) (unique, 0x1000029c, 4), (unique, 0x100002a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e243c | 101 |
| expr_203 | ExprNode | (unique, 0x100002b0, 4) (unique, 0x100002a8, 4), (unique, 0x100002ac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e243c | 102 |
| expr_205 | ExprNode | (unique, 0x100002c1, 1) (register, 0x108, 1), (unique, 0x1000018c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e243c | 103 |
| expr_207 | ExprNode | (unique, 0x10000155, 4) (unique, 0x100002a4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e243c | 104 |
| expr_209 | ExprNode | (unique, 0x10000159, 4) (unique, 0x100002b0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e243c | 105 |
| expr_211 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x100002c1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e2440 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e2444 | 107 |
| expr_215 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e2444 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000234, 4), (unique, 0x10000234, 4), (uniq... | — | — |
| stmt_218 | StmtNode | assignment | 0x4e2444 | 109 |
| expr_219 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_220 | StmtNode | assignment | 0x4e2444 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (unique, 0x10000260, 4), (unique, 0x10000260, 4), (uniq... | — | — |
| stmt_222 | StmtNode | assignment | 0x4e2444 | 111 |
| expr_223 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x4e2444 | 112 |
| expr_225 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x4e2444 | 113 |
| expr_227 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x4e2444 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x4e2444 | 115 |
| expr_231 | ExprNode | (unique, 0x10000181, 1) (unique, 0x10000184, 1), (unique, 0x10000184, 1), (un... | — | — |
| stmt_232 | StmtNode | assignment | 0x4e2444 | 116 |
| expr_233 | ExprNode | (unique, 0x10000189, 1) (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (un... | — | — |
| stmt_234 | StmtNode | assignment | 0x4e2448 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e244c | 118 |
| expr_237 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4e244c | 119 |
| expr_239 | ExprNode | None (ram, 0x4e239c, 1), (unique, 0x31400, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e244c | 120 |
| expr_241 | ExprNode | (unique, 0x10000254, 4) (register, 0x50c0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e244c | 121 |
| expr_243 | ExprNode | (unique, 0x10000280, 4) (register, 0x5200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e2450 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e2450 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x4e2450 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x4e2450 | 125 |
| expr_251 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x4e2450 | 126 |
| expr_253 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x4e2450 | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x4e2450 | 128 |
| expr_257 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x4e2450 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x4e2450 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x10000185, 1), (unique, 0x10000185, 1), (un... | — | — |
| stmt_262 | StmtNode | assignment | 0x4e2450 | 131 |
| expr_263 | ExprNode | (unique, 0x10000188, 1) (unique, 0x1000018d, 1), (unique, 0x1000018d, 1), (un... | — | — |
| stmt_264 | StmtNode | assignment | 0x4e2454 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4e2458 | 133 |
| expr_267 | ExprNode | None (ram, 0x4e237c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e245c | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa90adc, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e2464 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e2468 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e246c | 137 |
| expr_275 | ExprNode | (unique, 0x3b00, 1) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e246c | 138 |
| expr_277 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4e246c | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e246c | 140 |
| expr_281 | ExprNode | (unique, 0x3c500, 4) (ram, 0xa90adc, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e246c | 141 |
| expr_283 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e2470 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e2474 | 143 |
| expr_287 | ExprNode | (ram, 0xa90adc, 4) (unique, 0x3c500, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4e2478 | 144 |
| expr_289 | ExprNode | None (ram, 0x4e248c, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e2478 | 145 |
| expr_291 | ExprNode | (unique, 0x10000208, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e2478 | 146 |
| expr_293 | ExprNode | (unique, 0x10000214, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e2478 | 147 |
| expr_295 | ExprNode | (unique, 0x10000220, 4) (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4e2480 | 148 |
| expr_297 | ExprNode | None (ram, 0x4e2484, 1), (unique, 0x1000018f, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e2480 | 149 |
| expr_299 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x10000188, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e2480 | 150 |
| expr_301 | ExprNode | (unique, 0x1000020c, 4) (register, 0x50c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e2480 | 151 |
| expr_303 | ExprNode | (unique, 0x10000218, 4) (register, 0x50e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e2480 | 152 |
| expr_305 | ExprNode | (unique, 0x10000224, 4) (register, 0x5220, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e2488 | 153 |
| expr_307 | ExprNode | (unique, 0x10000210, 4) (register, 0x5200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e2488 | 154 |
| expr_309 | ExprNode | (unique, 0x1000021c, 4) (register, 0x5240, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e2488 | 155 |
| expr_311 | ExprNode | (unique, 0x10000228, 4) (register, 0x5260, 4) | — | — |
| stmt_312 | StmtNode | return | 0x4e248c | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (unique, 0x100002c2, 12) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e248c | 157 |
| expr_315 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e248c | 158 |
| expr_317 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e248c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x10000208, 4), (unique, 0x1000020c, 4), (uniq... | — | — |
| stmt_320 | StmtNode | assignment | 0x4e248c | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x10000214, 4), (unique, 0x10000218, 4), (uniq... | — | — |
| stmt_322 | StmtNode | assignment | 0x4e248c | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (unique, 0x10000220, 4), (unique, 0x10000224, 4), (uniq... | — | — |
| stmt_324 | StmtNode | assignment | 0x4e248c | 162 |
| expr_325 | ExprNode | (ram, 0xa90adc, 4) (ram, 0xa90adc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e248c | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e248c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e248c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e248c | 166 |
| expr_333 | ExprNode | (unique, 0x100002c2, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e2368 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e236c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4e2370 | (unique, 0x10000186, 1) = copy((const, 0x0, 1)) | (unique, 0x10000186, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4e2374 | (unique, 0x1000018e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018e, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x4e237c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4e237c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 6 | 0x4e237c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 7 | 0x4e237c | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 8 | 0x4e237c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 9 | 0x4e237c | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 10 | 0x4e237c | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 11 | 0x4e237c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 12 | 0x4e237c | (unique, 0x10000185, 1) = phi((unique, 0x10000186, 1), (unique, 0x1000017f, 1)) | (unique, 0x10000185, 1) | (unique, 0x10000186, 1), (unique, 0x1000017f, 1) | inferred |
| 13 | 0x4e237c | (unique, 0x1000018d, 1) = phi((unique, 0x1000018e, 1), (unique, 0x10000188, 1)) | (unique, 0x1000018d, 1) | (unique, 0x1000018e, 1), (unique, 0x10000188, 1) | inferred |
| 14 | 0x4e2380 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4e2380 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 16 | 0x4e2380 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a0, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4e2384 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4e2384 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2450, 1) |  | (ram, 0x4e2450, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x4e238c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4e238c | (register, 0x4070, 8) = int_zext((unique, 0x100002b4, 4)) | (register, 0x4070, 8) | (unique, 0x100002b4, 4) | inferred |
| 21 | 0x4e238c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 22 | 0x4e238c | (unique, 0xc000, 8) = ptradd((unique, 0x100001c0, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4e238c | (unique, 0x100002b4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b4, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x4e2394 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x4e2394 | if ((unique, 0x2400, 1)) goto (ram, 0x4e2450, 1) |  | (ram, 0x4e2450, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x4e2398 | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x10, 8) | inferred |
| 27 | 0x4e2398 | (unique, 0x10000250, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000250, 4) | (register, 0x50c0, 4) | inferred |
| 28 | 0x4e2398 | (unique, 0x1000027c, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000027c, 4) | (register, 0x5200, 4) | inferred |
| 29 | 0x4e239c | (register, 0x52a0, 2) = *((const, 0x1b1, 4)) | (register, 0x52a0, 2) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 30 | 0x4e239c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 31 | 0x4e239c | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x4e239c | (register, 0x50c0, 4) = phi((unique, 0x10000250, 4), (unique, 0x10000254, 4)) | (register, 0x50c0, 4) | (unique, 0x10000250, 4), (unique, 0x10000254, 4) | inferred |
| 33 | 0x4e239c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 34 | 0x4e239c | (register, 0x5200, 4) = phi((unique, 0x1000027c, 4), (unique, 0x10000280, 4)) | (register, 0x5200, 4) | (unique, 0x1000027c, 4), (unique, 0x10000280, 4) | inferred |
| 35 | 0x4e239c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 36 | 0x4e239c | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 37 | 0x4e239c | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 38 | 0x4e239c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 39 | 0x4e239c | (unique, 0x10000184, 1) = phi((unique, 0x10000185, 1), (unique, 0x10000181, 1)) | (unique, 0x10000184, 1) | (unique, 0x10000185, 1), (unique, 0x10000181, 1) | inferred |
| 40 | 0x4e239c | (unique, 0x1000018c, 1) = phi((unique, 0x1000018d, 1), (unique, 0x10000189, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000018d, 1), (unique, 0x10000189, 1) | inferred |
| 41 | 0x4e23a4 | (unique, 0x10000050, 4) = int2float((unique, 0x10000010, 4)) | (unique, 0x10000050, 4) | (unique, 0x10000010, 4) | inferred |
| 42 | 0x4e23a4 | (unique, 0x10000010, 4) = int_sext((register, 0x52a0, 2)) | (unique, 0x10000010, 4) | (register, 0x52a0, 2) | inferred |
| 43 | 0x4e23a8 | (unique, 0x10000054, 4) = float_mult((unique, 0x10000050, 4), (const, 0x3e000000, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000050, 4), (const, 0x3e000000, 4) | inferred |
| 44 | 0x4e23b0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (unique, 0x10000054, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x10000054, 4) | inferred |
| 45 | 0x4e23b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x4e23b0 | (unique, 0x10000234, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000234, 4) | (register, 0x50c0, 4) | inferred |
| 47 | 0x4e23b0 | (unique, 0x10000260, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000260, 4) | (register, 0x5200, 4) | inferred |
| 48 | 0x4e23b4 | (register, 0x100, 1) = float_less((unique, 0x10000054, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000054, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x4e23b8 | if ((register, 0x100, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4e23bc | (register, 0x52c0, 2) = *((const, 0x1b1, 4)) | (register, 0x52c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x4e23bc | (unique, 0xbe00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 52 | 0x4e23c4 | (unique, 0x1000009e, 4) = int2float((unique, 0x1000005e, 4)) | (unique, 0x1000009e, 4) | (unique, 0x1000005e, 4) | inferred |
| 53 | 0x4e23c4 | (unique, 0x1000005e, 4) = int_sext((register, 0x52c0, 2)) | (unique, 0x1000005e, 4) | (register, 0x52c0, 2) | inferred |
| 54 | 0x4e23c8 | (unique, 0x100000a2, 4) = float_mult((unique, 0x1000009e, 4), (const, 0x3e000000, 4)) | (unique, 0x100000a2, 4) | (unique, 0x1000009e, 4), (const, 0x3e000000, 4) | inferred |
| 55 | 0x4e23d0 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (unique, 0x100000a2, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (unique, 0x100000a2, 4) | inferred |
| 56 | 0x4e23d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x4e23d4 | (register, 0x100, 1) = float_less((unique, 0x100000a2, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x100000a2, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x4e23d8 | if ((register, 0x100, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (register, 0x100, 1) | inferred |
| 59 | 0x4e23dc | (register, 0x52e0, 2) = *((const, 0x1b1, 4)) | (register, 0x52e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4e23dc | (unique, 0xbe00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 61 | 0x4e23e4 | (unique, 0x100000ec, 4) = int2float((unique, 0x100000ac, 4)) | (unique, 0x100000ec, 4) | (unique, 0x100000ac, 4) | inferred |
| 62 | 0x4e23e4 | (unique, 0x100000ac, 4) = int_sext((register, 0x52e0, 2)) | (unique, 0x100000ac, 4) | (register, 0x52e0, 2) | inferred |
| 63 | 0x4e23e8 | (unique, 0x100000f0, 4) = float_mult((unique, 0x100000ec, 4), (const, 0x3e000000, 4)) | (unique, 0x100000f0, 4) | (unique, 0x100000ec, 4), (const, 0x3e000000, 4) | inferred |
| 64 | 0x4e23f0 | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (unique, 0x100000f0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (unique, 0x100000f0, 4) | inferred |
| 65 | 0x4e23f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x4e23f4 | (register, 0x100, 1) = float_less((unique, 0x100000f0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (unique, 0x100000f0, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x4e23f8 | if ((register, 0x100, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (register, 0x100, 1) | inferred |
| 68 | 0x4e23fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 69 | 0x4e23fc | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 70 | 0x4e23fc | (unique, 0x100002b8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002b8, 8) | (unique, 0xbc00, 8) | inferred |
| 71 | 0x4e2408 | (register, 0x108, 1) = int_equal((unique, 0x10000141, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x10000141, 1), (const, 0x20, 1) | inferred |
| 72 | 0x4e2408 | (unique, 0x10000141, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000141, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 73 | 0x4e240c | if ((register, 0x108, 1)) goto (ram, 0x4e2444, 1) |  | (ram, 0x4e2444, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4e2410 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 75 | 0x4e2418 | if ((unique, 0x1000017c, 1)) goto (ram, 0x4e241c, 1) |  | (ram, 0x4e241c, 1), (unique, 0x1000017c, 1) | inferred |
| 76 | 0x4e2418 | (unique, 0x1000017c, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000017c, 1) | (register, 0x108, 1) | inferred |
| 77 | 0x4e2418 | (unique, 0x10000258, 4) = copy((unique, 0x10000054, 4)) | (unique, 0x10000258, 4) | (unique, 0x10000054, 4) | inferred |
| 78 | 0x4e2418 | (unique, 0x10000284, 4) = copy((unique, 0x100000a2, 4)) | (unique, 0x10000284, 4) | (unique, 0x100000a2, 4) | inferred |
| 79 | 0x4e2418 | (unique, 0x10000290, 4) = copy((unique, 0x100000f0, 4)) | (unique, 0x10000290, 4) | (unique, 0x100000f0, 4) | inferred |
| 80 | 0x4e2420 | (unique, 0x1000025c, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000025c, 4) | (register, 0x5200, 4) | inferred |
| 81 | 0x4e2420 | (unique, 0x10000288, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000288, 4) | (register, 0x5240, 4) | inferred |
| 82 | 0x4e2420 | (unique, 0x10000294, 4) = copy((register, 0x5260, 4)) | (unique, 0x10000294, 4) | (register, 0x5260, 4) | inferred |
| 83 | 0x4e2424 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (ram, 0xa90adc, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (ram, 0xa90adc, 4) | inferred |
| 84 | 0x4e2424 | (register, 0x5200, 4) = phi((unique, 0x10000258, 4), (unique, 0x1000025c, 4)) | (register, 0x5200, 4) | (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | inferred |
| 85 | 0x4e2424 | (unique, 0x1000028c, 4) = phi((unique, 0x10000284, 4), (unique, 0x10000288, 4)) | (unique, 0x1000028c, 4) | (unique, 0x10000284, 4), (unique, 0x10000288, 4) | inferred |
| 86 | 0x4e2424 | (unique, 0x10000298, 4) = phi((unique, 0x10000290, 4), (unique, 0x10000294, 4)) | (unique, 0x10000298, 4) | (unique, 0x10000290, 4), (unique, 0x10000294, 4) | inferred |
| 87 | 0x4e2424 | (unique, 0x10000149, 4) = copy((unique, 0x1000028c, 4)) | (unique, 0x10000149, 4) | (unique, 0x1000028c, 4) | inferred |
| 88 | 0x4e2424 | (unique, 0x1000014d, 4) = copy((unique, 0x10000298, 4)) | (unique, 0x1000014d, 4) | (unique, 0x10000298, 4) | inferred |
| 89 | 0x4e2428 | (unique, 0x100002c0, 1) = int_or((unique, 0x10000184, 1), (register, 0x108, 1)) | (unique, 0x100002c0, 1) | (unique, 0x10000184, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4e2428 | (unique, 0x10000182, 1) = cast((unique, 0x100002c0, 1)) | (unique, 0x10000182, 1) | (unique, 0x100002c0, 1) | inferred |
| 91 | 0x4e2430 | if ((unique, 0x1000017d, 1)) goto (ram, 0x4e2434, 1) |  | (ram, 0x4e2434, 1), (unique, 0x1000017d, 1) | inferred |
| 92 | 0x4e2430 | (unique, 0x1000017d, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000017d, 1) | (register, 0x108, 1) | inferred |
| 93 | 0x4e2430 | (unique, 0x1000022c, 4) = copy((unique, 0x10000054, 4)) | (unique, 0x1000022c, 4) | (unique, 0x10000054, 4) | inferred |
| 94 | 0x4e2430 | (unique, 0x1000029c, 4) = copy((unique, 0x100000a2, 4)) | (unique, 0x1000029c, 4) | (unique, 0x100000a2, 4) | inferred |
| 95 | 0x4e2430 | (unique, 0x100002a8, 4) = copy((unique, 0x100000f0, 4)) | (unique, 0x100002a8, 4) | (unique, 0x100000f0, 4) | inferred |
| 96 | 0x4e2438 | (unique, 0x10000230, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000230, 4) | (register, 0x50c0, 4) | inferred |
| 97 | 0x4e2438 | (unique, 0x100002a0, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100002a0, 4) | (register, 0x50e0, 4) | inferred |
| 98 | 0x4e2438 | (unique, 0x100002ac, 4) = copy((register, 0x5220, 4)) | (unique, 0x100002ac, 4) | (register, 0x5220, 4) | inferred |
| 99 | 0x4e243c | (register, 0x50c0, 4) = phi((unique, 0x1000022c, 4), (unique, 0x10000230, 4)) | (register, 0x50c0, 4) | (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | inferred |
| 100 | 0x4e243c | (unique, 0x100002a4, 4) = phi((unique, 0x1000029c, 4), (unique, 0x100002a0, 4)) | (unique, 0x100002a4, 4) | (unique, 0x1000029c, 4), (unique, 0x100002a0, 4) | inferred |
| 101 | 0x4e243c | (unique, 0x100002b0, 4) = phi((unique, 0x100002a8, 4), (unique, 0x100002ac, 4)) | (unique, 0x100002b0, 4) | (unique, 0x100002a8, 4), (unique, 0x100002ac, 4) | inferred |
| 102 | 0x4e243c | (unique, 0x100002c1, 1) = int_or((register, 0x108, 1), (unique, 0x1000018c, 1)) | (unique, 0x100002c1, 1) | (register, 0x108, 1), (unique, 0x1000018c, 1) | inferred |
| 103 | 0x4e243c | (unique, 0x10000155, 4) = copy((unique, 0x100002a4, 4)) | (unique, 0x10000155, 4) | (unique, 0x100002a4, 4) | inferred |
| 104 | 0x4e243c | (unique, 0x10000159, 4) = copy((unique, 0x100002b0, 4)) | (unique, 0x10000159, 4) | (unique, 0x100002b0, 4) | inferred |
| 105 | 0x4e243c | (unique, 0x1000018a, 1) = cast((unique, 0x100002c1, 1)) | (unique, 0x1000018a, 1) | (unique, 0x100002c1, 1) | inferred |
| 106 | 0x4e2440 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 107 | 0x4e2444 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 108 | 0x4e2444 | (register, 0x50c0, 4) = phi((unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x10000234, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000234, 4), (unique, 0x10000234, 4), (unique, 0x100002... | inferred |
| 109 | 0x4e2444 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (unique, 0x10000155, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)... | inferred |
| 110 | 0x4e2444 | (register, 0x5200, 4) = phi((unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x10000260, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x10000260, 4), (unique, 0x10000260, 4), (unique, 0x100002... | inferred |
| 111 | 0x4e2444 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (unique, 0x10000159, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)... | inferred |
| 112 | 0x4e2444 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (unique, 0x10000149, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)... | inferred |
| 113 | 0x4e2444 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (unique, 0x1000014d, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)... | inferred |
| 114 | 0x4e2444 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)... | inferred |
| 115 | 0x4e2444 | (unique, 0x10000181, 1) = phi((unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x10000182, 1)) | (unique, 0x10000181, 1) | (unique, 0x10000184, 1), (unique, 0x10000184, 1), (unique, 0x100001... | inferred |
| 116 | 0x4e2444 | (unique, 0x10000189, 1) = phi((unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018a, 1)) | (unique, 0x10000189, 1) | (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x100001... | inferred |
| 117 | 0x4e2448 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 118 | 0x4e244c | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4e244c | if ((unique, 0x31400, 1)) goto (ram, 0x4e239c, 1) |  | (ram, 0x4e239c, 1), (unique, 0x31400, 1) | inferred |
| 120 | 0x4e244c | (unique, 0x10000254, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000254, 4) | (register, 0x50c0, 4) | inferred |
| 121 | 0x4e244c | (unique, 0x10000280, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000280, 4) | (register, 0x5200, 4) | inferred |
| 122 | 0x4e2450 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 123 | 0x4e2450 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 124 | 0x4e2450 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x4e2450 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 126 | 0x4e2450 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 127 | 0x4e2450 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 128 | 0x4e2450 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 129 | 0x4e2450 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 130 | 0x4e2450 | (unique, 0x1000017f, 1) = phi((unique, 0x10000185, 1), (unique, 0x10000185, 1), (unique, 0x10000181, 1)) | (unique, 0x1000017f, 1) | (unique, 0x10000185, 1), (unique, 0x10000185, 1), (unique, 0x100001... | inferred |
| 131 | 0x4e2450 | (unique, 0x10000188, 1) = phi((unique, 0x1000018d, 1), (unique, 0x1000018d, 1), (unique, 0x10000189, 1)) | (unique, 0x10000188, 1) | (unique, 0x1000018d, 1), (unique, 0x1000018d, 1), (unique, 0x100001... | inferred |
| 132 | 0x4e2454 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 133 | 0x4e2458 | if ((register, 0x108, 1)) goto (ram, 0x4e237c, 1) |  | (ram, 0x4e237c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x4e245c | (unique, 0x22f00, 4) = (ram, 0xa90adc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa90adc, 4), (const, 0x1, 4) | exact |
| 135 | 0x4e2464 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x4e2468 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x4e246c | (unique, 0x3b00, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x3b00, 1) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 138 | 0x4e246c | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x4e246c | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 140 | 0x4e246c | (unique, 0x3c500, 4) = (ram, 0xa90adc, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xa90adc, 4), (const, 0x1, 4) | exact |
| 141 | 0x4e246c | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 142 | 0x4e2470 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x4e2474 | (ram, 0xa90adc, 4) = copy((unique, 0x3c500, 4)) | (ram, 0xa90adc, 4) | (unique, 0x3c500, 4) | inferred |
| 144 | 0x4e2478 | if ((unique, 0x1000017f, 1)) goto (ram, 0x4e248c, 1) |  | (ram, 0x4e248c, 1), (unique, 0x1000017f, 1) | inferred |
| 145 | 0x4e2478 | (unique, 0x10000208, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000208, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x4e2478 | (unique, 0x10000214, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000214, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x4e2478 | (unique, 0x10000220, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000220, 4) | (register, 0x5040, 4) | inferred |
| 148 | 0x4e2480 | if ((unique, 0x1000018f, 1)) goto (ram, 0x4e2484, 1) |  | (ram, 0x4e2484, 1), (unique, 0x1000018f, 1) | inferred |
| 149 | 0x4e2480 | (unique, 0x1000018f, 1) = bool_negate((unique, 0x10000188, 1)) | (unique, 0x1000018f, 1) | (unique, 0x10000188, 1) | inferred |
| 150 | 0x4e2480 | (unique, 0x1000020c, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000020c, 4) | (register, 0x50c0, 4) | inferred |
| 151 | 0x4e2480 | (unique, 0x10000218, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000218, 4) | (register, 0x50e0, 4) | inferred |
| 152 | 0x4e2480 | (unique, 0x10000224, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000224, 4) | (register, 0x5220, 4) | inferred |
| 153 | 0x4e2488 | (unique, 0x10000210, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000210, 4) | (register, 0x5200, 4) | inferred |
| 154 | 0x4e2488 | (unique, 0x1000021c, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000021c, 4) | (register, 0x5240, 4) | inferred |
| 155 | 0x4e2488 | (unique, 0x10000228, 4) = copy((register, 0x5260, 4)) | (unique, 0x10000228, 4) | (register, 0x5260, 4) | inferred |
| 156 | 0x4e248c | return (unique, 0x100002c2, 12) |  | (const, 0x0, 8), (unique, 0x100002c2, 12) | inferred |
| 157 | 0x4e248c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 158 | 0x4e248c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x4e248c | (register, 0x5000, 4) = phi((unique, 0x10000208, 4), (unique, 0x1000020c, 4), (unique, 0x10000210, 4)) | (register, 0x5000, 4) | (unique, 0x10000208, 4), (unique, 0x1000020c, 4), (unique, 0x100002... | inferred |
| 160 | 0x4e248c | (register, 0x5020, 4) = phi((unique, 0x10000214, 4), (unique, 0x10000218, 4), (unique, 0x1000021c, 4)) | (register, 0x5020, 4) | (unique, 0x10000214, 4), (unique, 0x10000218, 4), (unique, 0x100002... | inferred |
| 161 | 0x4e248c | (register, 0x5040, 4) = phi((unique, 0x10000220, 4), (unique, 0x10000224, 4), (unique, 0x10000228, 4)) | (register, 0x5040, 4) | (unique, 0x10000220, 4), (unique, 0x10000224, 4), (unique, 0x100002... | inferred |
| 162 | 0x4e248c | (ram, 0xa90adc, 4) = copy((ram, 0xa90adc, 4)) | (ram, 0xa90adc, 4) | (ram, 0xa90adc, 4) | inferred |
| 163 | 0x4e248c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 164 | 0x4e248c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x4e248c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x4e248c | (unique, 0x100002c2, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100002c2, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2360\n0x4e2378"]
    BB1["Block 1\n0x4e237c\n0x4e2384"]
    BB2["Block 2\n0x4e2388\n0x4e2394"]
    BB3["Block 3\n0x4e2398\n0x4e2398"]
    BB4["Block 4\n0x4e239c\n0x4e23b0"]
    BB5["Block 5\n0x4e23b4\n0x4e23b8"]
    BB6["Block 6\n0x4e23bc\n0x4e23d0"]
    BB7["Block 7\n0x4e23d4\n0x4e23d8"]
    BB8["Block 8\n0x4e23dc\n0x4e23f0"]
    BB9["Block 9\n0x4e23f4\n0x4e23f8"]
    BB10["Block 10\n0x4e23fc\n0x4e240c"]
    BB11["Block 11\n0x4e2410\n0x4e2418"]
    BB12["Block 12\n0x4e2418\n0x4e2420"]
    BB13["Block 13\n0x4e2424\n0x4e2430"]
    BB14["Block 14\n0x4e2430\n0x4e2438"]
    BB15["Block 15\n0x4e243c\n0x4e2440"]
    BB16["Block 16\n0x4e2444\n0x4e244c"]
    BB17["Block 17\n0x4e2450\n0x4e2458"]
    BB18["Block 18\n0x4e245c\n0x4e246c"]
    BB19["Block 19\n0x4e246c\n0x4e246c"]
    BB20["Block 20\n0x4e246c\n0x4e2478"]
    BB21["Block 21\n0x4e247c\n0x4e2480"]
    BB22["Block 22\n0x4e2480\n0x4e2488"]
    BB23["Block 23\n0x4e248c\n0x4e248c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2360 | 0x4e2378 | 0 | 1 |
| 1 | 0x4e237c | 0x4e2384 | 2 | 2 |
| 2 | 0x4e2388 | 0x4e2394 | 1 | 2 |
| 3 | 0x4e2398 | 0x4e2398 | 1 | 1 |
| 4 | 0x4e239c | 0x4e23b0 | 2 | 2 |
| 5 | 0x4e23b4 | 0x4e23b8 | 1 | 2 |
| 6 | 0x4e23bc | 0x4e23d0 | 1 | 2 |
| 7 | 0x4e23d4 | 0x4e23d8 | 1 | 2 |
| 8 | 0x4e23dc | 0x4e23f0 | 1 | 2 |
| 9 | 0x4e23f4 | 0x4e23f8 | 1 | 2 |
| 10 | 0x4e23fc | 0x4e240c | 1 | 2 |
| 11 | 0x4e2410 | 0x4e2418 | 1 | 2 |
| 12 | 0x4e2418 | 0x4e2420 | 1 | 1 |
| 13 | 0x4e2424 | 0x4e2430 | 2 | 2 |
| 14 | 0x4e2430 | 0x4e2438 | 1 | 1 |
| 15 | 0x4e243c | 0x4e2440 | 2 | 1 |
| 16 | 0x4e2444 | 0x4e244c | 8 | 2 |
| 17 | 0x4e2450 | 0x4e2458 | 3 | 2 |
| 18 | 0x4e245c | 0x4e246c | 1 | 2 |
| 19 | 0x4e246c | 0x4e246c | 1 | 1 |
| 20 | 0x4e246c | 0x4e2478 | 2 | 2 |
| 21 | 0x4e247c | 0x4e2480 | 1 | 2 |
| 22 | 0x4e2480 | 0x4e2488 | 1 | 1 |
| 23 | 0x4e248c | 0x4e248c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2360\n0x4e237b"]
    BB1["Block 1\n0x4e237c\n0x4e2387"]
    BB2["Block 2\n0x4e2388\n0x4e2397"]
    BB3["Block 3\n0x4e2398\n0x4e239b"]
    BB4["Block 4\n0x4e239c\n0x4e23b3"]
    BB5["Block 5\n0x4e23b4\n0x4e23bb"]
    BB6["Block 6\n0x4e23bc\n0x4e23d3"]
    BB7["Block 7\n0x4e23d4\n0x4e23db"]
    BB8["Block 8\n0x4e23dc\n0x4e23f3"]
    BB9["Block 9\n0x4e23f4\n0x4e23fb"]
    BB10["Block 10\n0x4e23fc\n0x4e240f"]
    BB11["Block 11\n0x4e2410\n0x4e2443"]
    BB12["Block 12\n0x4e2444\n0x4e244f"]
    BB13["Block 13\n0x4e2450\n0x4e245b"]
    BB14["Block 14\n0x4e245c\n0x4e247b"]
    BB15["Block 15\n0x4e247c\n0x4e248b"]
    BB16["Block 16\n0x4e248c\n0x4e248f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e2360 | 0x4e237b | 7 |
| 1 | 0x4e237c | 0x4e2387 | 3 |
| 2 | 0x4e2388 | 0x4e2397 | 4 |
| 3 | 0x4e2398 | 0x4e239b | 1 |
| 4 | 0x4e239c | 0x4e23b3 | 6 |
| 5 | 0x4e23b4 | 0x4e23bb | 2 |
| 6 | 0x4e23bc | 0x4e23d3 | 6 |
| 7 | 0x4e23d4 | 0x4e23db | 2 |
| 8 | 0x4e23dc | 0x4e23f3 | 6 |
| 9 | 0x4e23f4 | 0x4e23fb | 2 |
| 10 | 0x4e23fc | 0x4e240f | 5 |
| 11 | 0x4e2410 | 0x4e2443 | 13 |
| 12 | 0x4e2444 | 0x4e244f | 3 |
| 13 | 0x4e2450 | 0x4e245b | 3 |
| 14 | 0x4e245c | 0x4e247b | 8 |
| 15 | 0x4e247c | 0x4e248b | 4 |
| 16 | 0x4e248c | 0x4e248f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 4 | 16 |
| 1 | 17 |
| 17 | 18 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MinX | float |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinZ | float |
| parameter | MaxY | float |
| parameter | MaxZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100002c2 |

## Call Graph

```mermaid
flowchart LR
    FindParkingNodeInArea["FindParkingNodeInArea"]
    FindParkingNodeInArea_caller["FindParkingNodeInArea"]
    FindParkingNodeInArea_caller --> FindParkingNodeInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindParkingNodeInArea` | `CPathFind` | `0x32e8e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948520` | — | — | DATA | No | Yes |
| `0x32e8ec` | CPathFind::FindParkingNodeInArea | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872470` | — | — | INDIRECTION | No | Yes |
| `0x8b71e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa90000` | — | CPathFind::FindParkingNodeInArea | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

