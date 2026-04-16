# Function: `HighlightImportantAngledArea`

> **Qualified Name:** `CTheScripts::HighlightImportantAngledArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x518300` |
| **Signature** | `void HighlightImportantAngledArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4, float CentreZ)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x518300` .. `0x5184a3` |

## Function Metadata

**Comment:**

script5.cpp:6272
DWARF DIE: 6ce3ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x518300
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void HighlightImportantAngledArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4, float CentreZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* script5.cpp:6272
   DWARF DIE: 6ce3ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::HighlightImportantAngledArea
               (u_native AreaID,float X1,float Y1,float X2,float Y2,float X3,float Y3,float X4,
               float Y4,float CentreZ)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector local_50;
  
                    /* Unresolved local var: float Centre1X@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float Centre1Y@[???]
                       Unresolved local var: float Centre2X@[???]
                       Unresolved local var: float Centre2Y@[???]
                       Unresolved local var: float Centre3X@[???]
                       Unresolved local var: float Centre3Y@[???]
                       Unresolved local var: float Centre4X@[???]
                       Unresolved local var: float Centre4Y@[???]
                       Unresolved local var: CVector Temp@[???] */
  fVar7 = (X1 + X2) * 0.5;
  fVar2 = (Y1 + Y2) * 0.5;
  fVar8 = (X2 + X3) * 0.5;
  fVar4 = (Y2 + Y3) * 0.5;
  if (fVar7 <= fVar8) {
    fVar3 = fVar7;
    if (fVar7 < fVar8) {
      bVar1 = NAN(fVar4) || NAN(fVar2);
      fVar7 = fVar8;
    }
    else {
      bVar1 = NAN(fVar4) || NAN(fVar2);
    }
  }
  else {
    bVar1 = NAN(fVar4) || NAN(fVar2);
    fVar3 = fVar8;
  }
  fVar8 = fVar4;
  if ((fVar2 <= fVar4) && (fVar8 = fVar2, fVar4 != fVar2 && fVar4 < fVar2 == bVar1)) {
    fVar2 = fVar4;
  }
  fVar6 = (X3 + X4) * 0.5;
  fVar5 = (Y3 + Y4) * 0.5;
  fVar4 = fVar6;
  if ((fVar3 <= fVar6) && (fVar4 = fVar3, fVar7 < fVar6)) {
    fVar7 = fVar6;
  }
  fVar3 = fVar5;
  if ((fVar8 <= fVar5) && (fVar3 = fVar8, fVar2 < fVar5)) {
    fVar2 = fVar5;
  }
  fVar5 = (X1 + X4) * 0.5;
  fVar6 = (Y1 + Y4) * 0.5;
  fVar8 = fVar5;
  if ((fVar4 <= fVar5) && (fVar8 = fVar4, fVar7 < fVar5)) {
    fVar7 = fVar5;
  }
  fVar4 = fVar6;
  if ((fVar3 <= fVar6) && (fVar4 = fVar3, fVar2 < fVar6)) {
    fVar2 = fVar6;
  }
  fVar8 = (fVar7 + fVar8) * 0.5;
  fVar4 = (fVar2 + fVar4) * 0.5;
  local_50.super_RwV3d.x = fVar8;
  local_50.super_RwV3d.y = fVar4;
  if (CentreZ <= -100.0) {
    CentreZ = CWorld::FindGroundZForCoord(fVar8,fVar4);
  }
  local_50.super_RwV3d.z = CentreZ;
  CShadows::RenderIndicatorShadow
            (AreaID,'\x02',(RwTexture *)0x0,&local_50,fVar7 - fVar8,0.0,0.0,fVar4 - fVar2,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x518300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x518318` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2 | `0x518320` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3 | `0x518324` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4 | `0x518328` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5 | `0x51832c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 6 | `0x518330` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 7 | `0x518334` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 8 | `0x51833c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 9 | `0x518340` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 10 | `0x518344` | **CBRANCH** | `` | `(ram, 0x518364, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x518350` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 12 | `0x518350` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 13 | `0x518350` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 14 | `0x518354` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 15 | `0x518364` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 16 | `0x518364` | **CBRANCH** | `` | `(ram, 0x518380, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x518364` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 18 | `0x51836c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 19 | `0x51836c` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 20 | `0x51836c` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 21 | `0x51836c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000113, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 22 | `0x518370` | **CBRANCH** | `` | `(ram, 0x518358, 1), (unique, 0x10000113, 1)` | Conditional branch based on boolean condition |
| 23 | `0x518370` | **MULTIEQUAL** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x10000192...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x518370` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000196, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x518370` | **MULTIEQUAL** | `(unique, 0x10000112, 1)` | `(unique, 0x1b800, 1), (unique, 0x1b800, 1), (unique, 0x1b800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x518370` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 27 | `0x518370` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 28 | `0x518374` | **INT_EQUAL** | `(unique, 0x2900, 1)` | `(register, 0x100, 1), (unique, 0x10000112, 1)` | Integer equality comparison (==) |
| 29 | `0x518374` | **CBRANCH** | `` | `(ram, 0x518390, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 30 | `0x518374` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 31 | `0x518374` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 32 | `0x518374` | **BOOL_AND** | `(unique, 0x10000104, 1)` | `(register, 0x101, 1), (unique, 0x2900, 1)` | Boolean AND |
| 33 | `0x518374` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 34 | `0x51837c` | **BRANCH** | `` | `(ram, 0x518394, 1)` | Unconditional jump to target address |
| 35 | `0x51837c` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 36 | `0x518384` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 37 | `0x518384` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 38 | `0x518384` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 39 | `0x518394` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 40 | `0x518394` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000012e, 4), (unique, 0x10000132...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x518394` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000136, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x518398` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 43 | `0x51839c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 44 | `0x5183a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000010a, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 45 | `0x5183a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 46 | `0x5183a8` | **CBRANCH** | `` | `(ram, 0x5183bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5183a8` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 48 | `0x5183c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000010e, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 49 | `0x5183c0` | **CBRANCH** | `` | `(ram, 0x5183c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5183c0` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x1000010e, 4)` | Direct copy/assignment of a value |
| 51 | `0x5183c0` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| 52 | `0x5183c4` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 53 | `0x5183c8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000102, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 54 | `0x5183cc` | **CBRANCH** | `` | `(ram, 0x5183d8, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5183cc` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4), (unique, 0x1000010e...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5183cc` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000017e, 4), (unique, 0x1000017e, 4), (unique, 0x10000186...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5183cc` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 58 | `0x5183dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 59 | `0x5183dc` | **CBRANCH** | `` | `(ram, 0x5183e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5183dc` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 61 | `0x5183dc` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 62 | `0x5183e0` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 63 | `0x5183e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 64 | `0x5183e4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5183e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000156, 4), (unique, 0x1000015e...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5183e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 67 | `0x5183ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 68 | `0x5183f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000fe, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x5183f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x5183f8` | **CBRANCH** | `` | `(ram, 0x518404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5183f8` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 72 | `0x518408` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000fa, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x518408` | **CBRANCH** | `` | `(ram, 0x518410, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x518408` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| 75 | `0x518408` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| 76 | `0x51840c` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 77 | `0x518410` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100000fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x518410` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011e, 4), (unique, 0x10000126...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x518414` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 80 | `0x518418` | **CBRANCH** | `` | `(ram, 0x518424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x518418` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 82 | `0x518428` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 83 | `0x518428` | **CBRANCH** | `` | `(ram, 0x518430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x518428` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 85 | `0x518428` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 86 | `0x51842c` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 87 | `0x518430` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5220, 4)` | Floating-point addition |
| 88 | `0x518430` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x518430` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4), (unique, 0x10000152...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x518438` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 91 | `0x518440` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point addition |
| 92 | `0x518444` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 93 | `0x518450` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0x0, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 94 | `0x518450` | **CBRANCH** | `` | `(ram, 0x518460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x518450` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 96 | `0x518450` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 97 | `0x51845c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 98 | `0x51845c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000166, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51845c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000016e, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x518460` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0x0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x518460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000166, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x518460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000016e, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x518464` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 104 | `0x518468` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 105 | `0x518488` | **CALL** | `` | `(ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const, 0...` | Direct function call |
| 106 | `0x518488` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x518488` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x518488` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000172, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x518488` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x5184a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Y4 | (register, 0x50e0, 4) | ? | — | 121 | 191 | 70 |
| X4 | (register, 0x50c0, 4) | ? | — | 111 | 181 | 70 |
| bVar1 | (unique, 0x1b800, 1) | ? | — | 461 | 1434 | 973 |
| bVar1 | (unique, 0x1b800, 1) | ? | — | 478 | 1434 | 956 |
| bVar1 | (unique, 0x1b800, 1) | ? | — | 96 | 1434 | 1338 |
| bVar1 | (unique, 0x10000112, 1) | ? | — | 439 | 1434 | 995 |
| CentreZ | (register, 0x5000, 4) | ? | — | 1284 | 1461 | 177 |
| CentreZ | (register, 0x5000, 4) | ? | — | 297 | 1284 | 987 |
| CentreZ | (stack, 0x0, 4) | ? | — | 288 | 1284 | 996 |
| fVar3 | (unique, 0x1000010a, 4) | ? | — | 1234 | 1464 | 230 |
| fVar3 | (unique, 0x10000156, 4) | ? | — | 1192 | 1454 | 262 |
| fVar3 | (unique, 0x1000015e, 4) | ? | — | 1192 | 1456 | 264 |
| fVar3 | (unique, 0x10000192, 4) | ? | — | 1432 | 1469 | 37 |
| fVar3 | (unique, 0x1000019a, 4) | ? | — | 1432 | 1471 | 39 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1192 | 1451 | 259 |
| fVar2 | (unique, 0x10000136, 4) | ? | — | 1185 | 1446 | 261 |
| fVar2 | (unique, 0x1000013a, 4) | ? | — | 1186 | 1447 | 261 |
| fVar2 | (unique, 0x1000013e, 4) | ? | — | 1186 | 1448 | 262 |
| fVar2 | (unique, 0x10000142, 4) | ? | — | 1187 | 1449 | 262 |
| fVar2 | (unique, 0x10000146, 4) | ? | — | 1187 | 1450 | 263 |
| fVar2 | (register, 0x5040, 4) | ? | — | 49 | 1444 | 1395 |
| fVar2 | (register, 0x5160, 4) | ? | — | 260 | 1187 | 927 |
| fVar2 | (register, 0x5160, 4) | ? | — | 380 | 1449 | 1069 |
| fVar2 | (register, 0x5160, 4) | ? | — | 176 | 1447 | 1271 |
| fVar5 | (register, 0x5000, 4) | ? | — | 186 | 1442 | 1256 |
| fVar5 | (register, 0x5060, 4) | ? | — | 138 | 1456 | 1318 |
| fVar4 | (unique, 0x100000fe, 4) | ? | — | 1268 | 1440 | 172 |
| fVar4 | (unique, 0x1000014a, 4) | ? | — | 1191 | 1451 | 260 |
| fVar4 | (unique, 0x10000152, 4) | ? | — | 1191 | 1453 | 262 |
| fVar4 | (unique, 0x1000017e, 4) | ? | — | 1423 | 1464 | 41 |
| fVar4 | (unique, 0x10000186, 4) | ? | — | 1423 | 1466 | 43 |
| fVar4 | (register, 0x5040, 4) | ? | — | 260 | 1191 | 931 |
| fVar4 | (register, 0x5060, 4) | ? | — | 77 | 1446 | 1369 |
| fVar4 | (register, 0x5120, 4) | ? | — | 265 | 1460 | 1195 |
| local_50 | (unique, 0x10000166, 4) | ? | — | 1339 | 1458 | 119 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1339 | 1341 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1340 | 1341 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1340 | 1340 | 0 |
| AreaID | (register, 0x4000, 8) | ? | — | 329 | 329 | 0 |
| fVar7 | (unique, 0x100000fa, 4) | ? | — | 398 | 1438 | 1040 |
| fVar7 | (unique, 0x1000010e, 4) | ? | — | 420 | 1462 | 1042 |
| fVar7 | (unique, 0x10000116, 4) | ? | — | 1163 | 1438 | 275 |
| fVar7 | (unique, 0x1000011a, 4) | ? | — | 1163 | 1439 | 276 |
| fVar7 | (unique, 0x10000176, 4) | ? | — | 1422 | 1462 | 40 |
| fVar7 | (unique, 0x1000017a, 4) | ? | — | 1422 | 1463 | 41 |
| fVar7 | (unique, 0x10000196, 4) | ? | — | 1433 | 1470 | 37 |
| fVar7 | (register, 0x5140, 4) | ? | — | 243 | 1163 | 920 |
| fVar7 | (register, 0x5220, 4) | ? | — | 44 | 1471 | 1427 |
| fVar6 | (register, 0x5020, 4) | ? | — | 208 | 1453 | 1245 |
| fVar6 | (register, 0x5080, 4) | ? | — | 116 | 1466 | 1350 |
| Y1 | (register, 0x5020, 4) | ? | — | 34 | 191 | 157 |
| X1 | (register, 0x5000, 4) | ? | — | 24 | 181 | 157 |
| fVar8 | (unique, 0x1000011e, 4) | ? | — | 1167 | 1440 | 273 |
| fVar8 | (unique, 0x10000126, 4) | ? | — | 1167 | 1442 | 275 |
| fVar8 | (unique, 0x1000012e, 4) | ? | — | 1183 | 1444 | 261 |
| fVar8 | (unique, 0x10000132, 4) | ? | — | 1183 | 1445 | 262 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1183 | 1454 | 271 |
| fVar8 | (register, 0x5100, 4) | ? | — | 249 | 1458 | 1209 |
| fVar8 | (register, 0x5220, 4) | ? | — | 243 | 1167 | 924 |
| fVar8 | (register, 0x5240, 4) | ? | — | 54 | 1470 | 1416 |
| Y2 | (register, 0x5060, 4) | ? | — | 34 | 59 | 25 |
| X2 | (register, 0x5040, 4) | ? | — | 24 | 39 | 15 |
| Y3 | (register, 0x50a0, 4) | ? | — | 59 | 121 | 62 |
| X3 | (register, 0x5080, 4) | ? | — | 39 | 111 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y4 | float | 1 |
| X4 | float | 1 |
| CentreZ | float | 3 |
| AreaID | typedef u_native ulong | 1 |
| Y1 | float | 1 |
| X1 | float | 1 |
| Y2 | float | 1 |
| X2 | float | 1 |
| Y3 | float | 1 |
| X3 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000112, 1) | 0x518370 | INT_EQUAL@0x518374 |
| CentreZ | (register, 0x5000, 4) | 0x518460 | COPY@0x518488 |
| fVar3 | (unique, 0x1000010a, 4) | 0x518370 | FLOAT_LESSEQUAL@0x5183a0, COPY@0x5183c0 |
| fVar3 | (register, 0x5040, 4) | 0x5183e4 | FLOAT_LESSEQUAL@0x518414, COPY@0x518428 |
| fVar2 | (register, 0x5160, 4) | 0x518430 | FLOAT_ADD@0x518440, FLOAT_SUB@0x518468 |
| fVar2 | (register, 0x5160, 4) | 0x5183e4 | FLOAT_LESS@0x518428, COPY@0x518428, MULTIEQUAL@0x518430 |
| fVar2 | (register, 0x5160, 4) | 0x518394 | FLOAT_LESS@0x5183dc, COPY@0x5183dc, MULTIEQUAL@0x5183e4 |
| fVar4 | (unique, 0x100000fe, 4) | 0x5183cc | FLOAT_LESSEQUAL@0x5183f0, COPY@0x518408 |
| fVar4 | (register, 0x5040, 4) | 0x518430 | FLOAT_ADD@0x518440 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x518460 | INDIRECT@0x518488 |
| fVar7 | (unique, 0x100000fa, 4) | 0x5183cc | FLOAT_LESS@0x518408, COPY@0x518408, MULTIEQUAL@0x518410 |
| fVar7 | (unique, 0x1000010e, 4) | 0x518370 | FLOAT_LESS@0x5183c0, COPY@0x5183c0, MULTIEQUAL@0x5183cc |
| fVar7 | (register, 0x5140, 4) | 0x518410 | FLOAT_ADD@0x518430, FLOAT_SUB@0x518464 |
| fVar8 | (register, 0x5040, 4) | 0x518394 | FLOAT_LESSEQUAL@0x5183c8, COPY@0x5183dc |
| fVar8 | (register, 0x5220, 4) | 0x518410 | FLOAT_ADD@0x518430 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 185

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x518300 | — |
| block_1 | BlockNode | B1 | 0x518364 | — |
| block_2 | BlockNode | B2 | 0x518368 | — |
| block_3 | BlockNode | B3 | 0x518380 | — |
| block_4 | BlockNode | B4 | 0x518348 | — |
| block_5 | BlockNode | B5 | 0x518370 | — |
| block_6 | BlockNode | B6 | 0x518374 | — |
| block_7 | BlockNode | B7 | 0x518378 | — |
| block_8 | BlockNode | B8 | 0x518394 | — |
| block_9 | BlockNode | B9 | 0x5183bc | — |
| block_10 | BlockNode | B10 | 0x5183c4 | — |
| block_11 | BlockNode | B11 | 0x5183cc | — |
| block_12 | BlockNode | B12 | 0x5183d8 | — |
| block_13 | BlockNode | B13 | 0x5183e0 | — |
| block_14 | BlockNode | B14 | 0x5183e4 | — |
| block_15 | BlockNode | B15 | 0x518404 | — |
| block_16 | BlockNode | B16 | 0x51840c | — |
| block_17 | BlockNode | B17 | 0x518410 | — |
| block_18 | BlockNode | B18 | 0x518424 | — |
| block_19 | BlockNode | B19 | 0x51842c | — |
| block_20 | BlockNode | B20 | 0x518430 | — |
| block_21 | BlockNode | B21 | 0x518454 | — |
| block_22 | BlockNode | B22 | 0x518460 | — |
| stmt_0 | StmtNode | assignment | 0x518300 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x518318 | 1 |
| expr_3 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x518320 | 2 |
| expr_5 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x518324 | 3 |
| expr_7 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x518328 | 4 |
| expr_9 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x51832c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (const, 0x3f000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x518330 | 6 |
| expr_13 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x518334 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x51833c | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x518340 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x518344 | 10 |
| expr_21 | ExprNode | None (ram, 0x518364, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x518350 | 11 |
| expr_23 | ExprNode | (unique, 0x1b500, 1) (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x518350 | 12 |
| expr_25 | ExprNode | (unique, 0x1b600, 1) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x518350 | 13 |
| expr_27 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x518354 | 14 |
| expr_29 | ExprNode | (unique, 0x10000192, 4) (register, 0x5240, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x518364 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x518364 | 16 |
| expr_33 | ExprNode | None (ram, 0x518380, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x518364 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019a, 4) (register, 0x5220, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51836c | 18 |
| expr_37 | ExprNode | (unique, 0x1b500, 1) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51836c | 19 |
| expr_39 | ExprNode | (unique, 0x1b600, 1) (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51836c | 20 |
| expr_41 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x51836c | 21 |
| expr_43 | ExprNode | (unique, 0x10000113, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x518370 | 22 |
| expr_45 | ExprNode | None (ram, 0x518358, 1), (unique, 0x10000113, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x518370 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (un... | — | — |
| stmt_48 | StmtNode | assignment | 0x518370 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x10000196, 4), (register, 0x5220, 4), (regi... | — | — |
| stmt_50 | StmtNode | assignment | 0x518370 | 25 |
| expr_51 | ExprNode | (unique, 0x10000112, 1) (unique, 0x1b800, 1), (unique, 0x1b800, 1), (unique, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x518370 | 26 |
| expr_53 | ExprNode | (unique, 0x10000132, 4) (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x518370 | 27 |
| expr_55 | ExprNode | (unique, 0x10000196, 4) (register, 0x5240, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x518374 | 28 |
| expr_57 | ExprNode | (unique, 0x2900, 1) (register, 0x100, 1), (unique, 0x10000112, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x518374 | 29 |
| expr_59 | ExprNode | None (ram, 0x518390, 1), (unique, 0x10000104, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x518374 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x518374 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x518374 | 32 |
| expr_65 | ExprNode | (unique, 0x10000104, 1) (register, 0x101, 1), (unique, 0x2900, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x518374 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012e, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x51837c | 34 |
| expr_69 | ExprNode | None (ram, 0x518394, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x51837c | 35 |
| expr_71 | ExprNode | (unique, 0x10000136, 4) (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x518384 | 36 |
| expr_73 | ExprNode | (unique, 0x1b500, 1) (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x518384 | 37 |
| expr_75 | ExprNode | (unique, 0x1b600, 1) (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x518384 | 38 |
| expr_77 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x518394 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x518394 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (unique, 0x1000012e, 4), (unique, 0x1000012e, 4), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x518394 | 41 |
| expr_83 | ExprNode | (register, 0x5160, 4) (unique, 0x10000136, 4), (register, 0x5040, 4), (regist... | — | — |
| stmt_84 | StmtNode | assignment | 0x518398 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x51839c | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5183a0 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (unique, 0x1000010a, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5183a4 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5183a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5183bc, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5183a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000186, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5183c0 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000010e, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5183c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5183c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5183c0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000176, 4) (unique, 0x1000010e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5183c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017e, 4) (unique, 0x1000010a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5183c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017a, 4) (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5183c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000102, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5183cc | 54 |
| expr_109 | ExprNode | None (ram, 0x5183d8, 1), (unique, 0x10000102, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5183cc | 55 |
| expr_111 | ExprNode | (unique, 0x100000fa, 4) (unique, 0x10000176, 4), (unique, 0x1000017a, 4), (un... | — | — |
| stmt_112 | StmtNode | assignment | 0x5183cc | 56 |
| expr_113 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x1000017e, 4), (unique, 0x1000017e, 4), (un... | — | — |
| stmt_114 | StmtNode | assignment | 0x5183cc | 57 |
| expr_115 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5183dc | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5183dc | 59 |
| expr_119 | ExprNode | None (ram, 0x5183e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5183dc | 60 |
| expr_121 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5160, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5183dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000156, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5183e0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5183e4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5183e4 | 64 |
| expr_129 | ExprNode | (register, 0x5160, 4) (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (regi... | — | — |
| stmt_130 | StmtNode | assignment | 0x5183e4 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (unique, 0x10000156, 4), (unique, 0x10000156, 4), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x5183e8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5183ec | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5183f0 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (unique, 0x100000fe, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5183f4 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5183f8 | 70 |
| expr_141 | ExprNode | None (ram, 0x518404, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5183f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000126, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x518408 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000fa, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x518408 | 73 |
| expr_147 | ExprNode | None (ram, 0x518410, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x518408 | 74 |
| expr_149 | ExprNode | (unique, 0x10000116, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x518408 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x51840c | 76 |
| expr_153 | ExprNode | (unique, 0x1000011a, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x518410 | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (uniq... | — | — |
| stmt_156 | StmtNode | assignment | 0x518410 | 78 |
| expr_157 | ExprNode | (register, 0x5220, 4) (unique, 0x1000011e, 4), (unique, 0x1000011e, 4), (uniq... | — | — |
| stmt_158 | StmtNode | assignment | 0x518414 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x518418 | 80 |
| expr_161 | ExprNode | None (ram, 0x518424, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x518418 | 81 |
| expr_163 | ExprNode | (unique, 0x10000152, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x518428 | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x518428 | 83 |
| expr_167 | ExprNode | None (ram, 0x518430, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x518428 | 84 |
| expr_169 | ExprNode | (unique, 0x10000142, 4) (register, 0x5160, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x518428 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014a, 4) (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x51842c | 86 |
| expr_173 | ExprNode | (unique, 0x10000146, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x518430 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5220, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x518430 | 88 |
| expr_177 | ExprNode | (register, 0x5160, 4) (unique, 0x10000142, 4), (unique, 0x10000146, 4), (regi... | — | — |
| stmt_178 | StmtNode | assignment | 0x518430 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (unique, 0x1000014a, 4), (unique, 0x1000014a, 4), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x518438 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x518440 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x518444 | 92 |
| expr_185 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x518450 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (stack, 0x0, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x518450 | 94 |
| expr_189 | ExprNode | None (ram, 0x518460, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x518450 | 95 |
| expr_191 | ExprNode | (unique, 0x10000166, 4) (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x518450 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5120, 4) | — | — |
| stmt_194 | StmtNode | call | 0x51845c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x51845c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000166, 4), (const, 0x129, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x51845c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000016e, 4), (const, 0x129, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x518460 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (stack, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x518460 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000166, 4), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x518460 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000016e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x518464 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x518468 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_210 | StmtNode | call | 0x518488 | 105 |
| expr_211 | ExprNode | None (ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const, 0x0,... | — | — |
| stmt_212 | StmtNode | assignment | 0x518488 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x149, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x518488 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x149, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x518488 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000172, 4), (const, 0x149, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x518488 | 109 |
| expr_219 | ExprNode | (unique, 0x10000172, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | return | 0x5184a0 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x518300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x518318 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x518320 | (register, 0x5240, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x518324 | (register, 0x5260, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 4 | 0x518328 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 5 | 0x51832c | (register, 0x5040, 4) = float_mult((register, 0x5240, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (const, 0x3f000000, 4) | inferred |
| 6 | 0x518330 | (register, 0x5240, 4) = float_mult((register, 0x5260, 4), (const, 0x3f000000, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x518334 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x51833c | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 9 | 0x518340 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x518344 | if ((register, 0x100, 1)) goto (ram, 0x518364, 1) |  | (ram, 0x518364, 1), (register, 0x100, 1) | inferred |
| 11 | 0x518350 | (unique, 0x1b500, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b500, 1) | (register, 0x5060, 4) | inferred |
| 12 | 0x518350 | (unique, 0x1b600, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b600, 1) | (register, 0x5040, 4) | inferred |
| 13 | 0x518350 | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 14 | 0x518354 | (unique, 0x10000192, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000192, 4) | (register, 0x5240, 4) | inferred |
| 15 | 0x518364 | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 16 | 0x518364 | if ((unique, 0x2b00, 1)) goto (ram, 0x518380, 1) |  | (ram, 0x518380, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x518364 | (unique, 0x1000019a, 4) = copy((register, 0x5220, 4)) | (unique, 0x1000019a, 4) | (register, 0x5220, 4) | inferred |
| 18 | 0x51836c | (unique, 0x1b500, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b500, 1) | (register, 0x5060, 4) | inferred |
| 19 | 0x51836c | (unique, 0x1b600, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b600, 1) | (register, 0x5040, 4) | inferred |
| 20 | 0x51836c | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 21 | 0x51836c | (unique, 0x10000113, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x10000113, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x518370 | if ((unique, 0x10000113, 1)) goto (ram, 0x518358, 1) |  | (ram, 0x518358, 1), (unique, 0x10000113, 1) | inferred |
| 23 | 0x518370 | (unique, 0x1000010a, 4) = phi((unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x10000192, 4)) | (unique, 0x1000010a, 4) | (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x100001... | inferred |
| 24 | 0x518370 | (unique, 0x1000010e, 4) = phi((unique, 0x10000196, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x1000010e, 4) | (unique, 0x10000196, 4), (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 25 | 0x518370 | (unique, 0x10000112, 1) = phi((unique, 0x1b800, 1), (unique, 0x1b800, 1), (unique, 0x1b800, 1)) | (unique, 0x10000112, 1) | (unique, 0x1b800, 1), (unique, 0x1b800, 1), (unique, 0x1b800, 1) | inferred |
| 26 | 0x518370 | (unique, 0x10000132, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000132, 4) | (register, 0x5060, 4) | inferred |
| 27 | 0x518370 | (unique, 0x10000196, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000196, 4) | (register, 0x5240, 4) | inferred |
| 28 | 0x518374 | (unique, 0x2900, 1) = int_equal((register, 0x100, 1), (unique, 0x10000112, 1)) | (unique, 0x2900, 1) | (register, 0x100, 1), (unique, 0x10000112, 1) | inferred |
| 29 | 0x518374 | if ((unique, 0x10000104, 1)) goto (ram, 0x518390, 1) |  | (ram, 0x518390, 1), (unique, 0x10000104, 1) | inferred |
| 30 | 0x518374 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x518374 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x518374 | (unique, 0x10000104, 1) = bool_and((register, 0x101, 1), (unique, 0x2900, 1)) | (unique, 0x10000104, 1) | (register, 0x101, 1), (unique, 0x2900, 1) | inferred |
| 33 | 0x518374 | (unique, 0x1000012e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000012e, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x51837c | branch((ram, 0x518394, 1)) |  | (ram, 0x518394, 1) | inferred |
| 35 | 0x51837c | (unique, 0x10000136, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000136, 4) | (register, 0x5060, 4) | inferred |
| 36 | 0x518384 | (unique, 0x1b500, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b500, 1) | (register, 0x5060, 4) | inferred |
| 37 | 0x518384 | (unique, 0x1b600, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b600, 1) | (register, 0x5040, 4) | inferred |
| 38 | 0x518384 | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 39 | 0x518394 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x518394 | (register, 0x5040, 4) = phi((unique, 0x1000012e, 4), (unique, 0x1000012e, 4), (unique, 0x10000132, 4)) | (register, 0x5040, 4) | (unique, 0x1000012e, 4), (unique, 0x1000012e, 4), (unique, 0x100001... | inferred |
| 41 | 0x518394 | (register, 0x5160, 4) = phi((unique, 0x10000136, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (unique, 0x10000136, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x518398 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 43 | 0x51839c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 44 | 0x5183a0 | (register, 0x100, 1) = float_lessequal((unique, 0x1000010a, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (unique, 0x1000010a, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x5183a4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x5183a8 | if ((register, 0x100, 1)) goto (ram, 0x5183bc, 1) |  | (ram, 0x5183bc, 1), (register, 0x100, 1) | inferred |
| 47 | 0x5183a8 | (unique, 0x10000186, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000186, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x5183c0 | (unique, 0x2b00, 1) = float_less((unique, 0x1000010e, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000010e, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x5183c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5183c8, 1) |  | (ram, 0x5183c8, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x5183c0 | (unique, 0x10000176, 4) = copy((unique, 0x1000010e, 4)) | (unique, 0x10000176, 4) | (unique, 0x1000010e, 4) | inferred |
| 51 | 0x5183c0 | (unique, 0x1000017e, 4) = copy((unique, 0x1000010a, 4)) | (unique, 0x1000017e, 4) | (unique, 0x1000010a, 4) | inferred |
| 52 | 0x5183c4 | (unique, 0x1000017a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000017a, 4) | (register, 0x5080, 4) | inferred |
| 53 | 0x5183c8 | (unique, 0x10000102, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x10000102, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x5183cc | if ((unique, 0x10000102, 1)) goto (ram, 0x5183d8, 1) |  | (ram, 0x5183d8, 1), (unique, 0x10000102, 1) | inferred |
| 55 | 0x5183cc | (unique, 0x100000fa, 4) = phi((unique, 0x10000176, 4), (unique, 0x1000017a, 4), (unique, 0x1000010e, 4)) | (unique, 0x100000fa, 4) | (unique, 0x10000176, 4), (unique, 0x1000017a, 4), (unique, 0x100001... | inferred |
| 56 | 0x5183cc | (unique, 0x100000fe, 4) = phi((unique, 0x1000017e, 4), (unique, 0x1000017e, 4), (unique, 0x10000186, 4)) | (unique, 0x100000fe, 4) | (unique, 0x1000017e, 4), (unique, 0x1000017e, 4), (unique, 0x100001... | inferred |
| 57 | 0x5183cc | (unique, 0x1000015e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000015e, 4) | (register, 0x5060, 4) | inferred |
| 58 | 0x5183dc | (unique, 0x2b00, 1) = float_less((register, 0x5160, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x5183dc | if ((unique, 0x2b00, 1)) goto (ram, 0x5183e4, 1) |  | (ram, 0x5183e4, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x5183dc | (unique, 0x1000013a, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000013a, 4) | (register, 0x5160, 4) | inferred |
| 61 | 0x5183dc | (unique, 0x10000156, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000156, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x5183e0 | (unique, 0x1000013e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000013e, 4) | (register, 0x5060, 4) | inferred |
| 63 | 0x5183e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 64 | 0x5183e4 | (register, 0x5160, 4) = phi((unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (register, 0x5160... | inferred |
| 65 | 0x5183e4 | (register, 0x5040, 4) = phi((unique, 0x10000156, 4), (unique, 0x10000156, 4), (unique, 0x1000015e, 4)) | (register, 0x5040, 4) | (unique, 0x10000156, 4), (unique, 0x10000156, 4), (unique, 0x100001... | inferred |
| 66 | 0x5183e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x5183ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 68 | 0x5183f0 | (register, 0x100, 1) = float_lessequal((unique, 0x100000fe, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000fe, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x5183f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x5183f8 | if ((register, 0x100, 1)) goto (ram, 0x518404, 1) |  | (ram, 0x518404, 1), (register, 0x100, 1) | inferred |
| 71 | 0x5183f8 | (unique, 0x10000126, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000126, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x518408 | (unique, 0x2b00, 1) = float_less((unique, 0x100000fa, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000fa, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x518408 | if ((unique, 0x2b00, 1)) goto (ram, 0x518410, 1) |  | (ram, 0x518410, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x518408 | (unique, 0x10000116, 4) = copy((unique, 0x100000fa, 4)) | (unique, 0x10000116, 4) | (unique, 0x100000fa, 4) | inferred |
| 75 | 0x518408 | (unique, 0x1000011e, 4) = copy((unique, 0x100000fe, 4)) | (unique, 0x1000011e, 4) | (unique, 0x100000fe, 4) | inferred |
| 76 | 0x51840c | (unique, 0x1000011a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011a, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x518410 | (register, 0x5140, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100000fa, 4)) | (register, 0x5140, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100000... | inferred |
| 78 | 0x518410 | (register, 0x5220, 4) = phi((unique, 0x1000011e, 4), (unique, 0x1000011e, 4), (unique, 0x10000126, 4)) | (register, 0x5220, 4) | (unique, 0x1000011e, 4), (unique, 0x1000011e, 4), (unique, 0x100001... | inferred |
| 79 | 0x518414 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x518418 | if ((register, 0x100, 1)) goto (ram, 0x518424, 1) |  | (ram, 0x518424, 1), (register, 0x100, 1) | inferred |
| 81 | 0x518418 | (unique, 0x10000152, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000152, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x518428 | (unique, 0x2b00, 1) = float_less((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x518428 | if ((unique, 0x2b00, 1)) goto (ram, 0x518430, 1) |  | (ram, 0x518430, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x518428 | (unique, 0x10000142, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000142, 4) | (register, 0x5160, 4) | inferred |
| 85 | 0x518428 | (unique, 0x1000014a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000014a, 4) | (register, 0x5040, 4) | inferred |
| 86 | 0x51842c | (unique, 0x10000146, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000146, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x518430 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5220, 4) | inferred |
| 88 | 0x518430 | (register, 0x5160, 4) = phi((unique, 0x10000142, 4), (unique, 0x10000146, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000142, 4), (unique, 0x10000146, 4), (register, 0x5160... | inferred |
| 89 | 0x518430 | (register, 0x5040, 4) = phi((unique, 0x1000014a, 4), (unique, 0x1000014a, 4), (unique, 0x10000152, 4)) | (register, 0x5040, 4) | (unique, 0x1000014a, 4), (unique, 0x1000014a, 4), (unique, 0x100001... | inferred |
| 90 | 0x518438 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 91 | 0x518440 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x518444 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 93 | 0x518450 | (unique, 0x2800, 1) = float_lessequal((stack, 0x0, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (stack, 0x0, 4), (const, 0xc2c80000, 4) | inferred |
| 94 | 0x518450 | if ((unique, 0x2800, 1)) goto (ram, 0x518460, 1) |  | (ram, 0x518460, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x518450 | (unique, 0x10000166, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000166, 4) | (register, 0x5100, 4) | inferred |
| 96 | 0x518450 | (unique, 0x1000016e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000016e, 4) | (register, 0x5120, 4) | inferred |
| 97 | 0x51845c | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 98 | 0x51845c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000166, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000166, 4), (const, 0x129, 4) | inferred |
| 99 | 0x51845c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000016e, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000016e, 4), (const, 0x129, 4) | inferred |
| 100 | 0x518460 | (register, 0x5000, 4) = phi((stack, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0x0, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x518460 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x10000166, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000166, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 102 | 0x518460 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x1000016e, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000016e, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 103 | 0x518464 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 104 | 0x518468 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 105 | 0x518488 | (ram, 0x32eb10, 8)((register, 0x4000, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const,... | inferred |
| 106 | 0x518488 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x149, 4) | inferred |
| 107 | 0x518488 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x149, 4) | inferred |
| 108 | 0x518488 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000172, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000172, 4), (const, 0x149, 4) | inferred |
| 109 | 0x518488 | (unique, 0x10000172, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000172, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x5184a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | CentreZ | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x518300\n0x518344"]
    BB1["Block 1\n0x518364\n0x518364"]
    BB2["Block 2\n0x518368\n0x518370"]
    BB3["Block 3\n0x518380\n0x518388"]
    BB4["Block 4\n0x518348\n0x518354"]
    BB5["Block 5\n0x518370\n0x518370"]
    BB6["Block 6\n0x518374\n0x518374"]
    BB7["Block 7\n0x518378\n0x51837c"]
    BB8["Block 8\n0x518394\n0x5183a8"]
    BB9["Block 9\n0x5183bc\n0x5183c0"]
    BB10["Block 10\n0x5183c4\n0x5183c4"]
    BB11["Block 11\n0x5183cc\n0x5183cc"]
    BB12["Block 12\n0x5183d8\n0x5183dc"]
    BB13["Block 13\n0x5183e0\n0x5183e0"]
    BB14["Block 14\n0x5183e4\n0x5183f8"]
    BB15["Block 15\n0x518404\n0x518408"]
    BB16["Block 16\n0x51840c\n0x51840c"]
    BB17["Block 17\n0x518410\n0x518418"]
    BB18["Block 18\n0x518424\n0x518428"]
    BB19["Block 19\n0x51842c\n0x51842c"]
    BB20["Block 20\n0x518430\n0x518450"]
    BB21["Block 21\n0x518454\n0x51845c"]
    BB22["Block 22\n0x518460\n0x5184a0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x518300 | 0x518344 | 0 | 2 |
| 1 | 0x518364 | 0x518364 | 1 | 2 |
| 2 | 0x518368 | 0x518370 | 1 | 1 |
| 3 | 0x518380 | 0x518388 | 1 | 1 |
| 4 | 0x518348 | 0x518354 | 1 | 1 |
| 5 | 0x518370 | 0x518370 | 3 | 2 |
| 6 | 0x518374 | 0x518374 | 1 | 2 |
| 7 | 0x518378 | 0x51837c | 1 | 1 |
| 8 | 0x518394 | 0x5183a8 | 3 | 2 |
| 9 | 0x5183bc | 0x5183c0 | 1 | 2 |
| 10 | 0x5183c4 | 0x5183c4 | 1 | 1 |
| 11 | 0x5183cc | 0x5183cc | 3 | 2 |
| 12 | 0x5183d8 | 0x5183dc | 1 | 2 |
| 13 | 0x5183e0 | 0x5183e0 | 1 | 1 |
| 14 | 0x5183e4 | 0x5183f8 | 3 | 2 |
| 15 | 0x518404 | 0x518408 | 1 | 2 |
| 16 | 0x51840c | 0x51840c | 1 | 1 |
| 17 | 0x518410 | 0x518418 | 3 | 2 |
| 18 | 0x518424 | 0x518428 | 1 | 2 |
| 19 | 0x51842c | 0x51842c | 1 | 1 |
| 20 | 0x518430 | 0x518450 | 3 | 2 |
| 21 | 0x518454 | 0x51845c | 1 | 1 |
| 22 | 0x518460 | 0x5184a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x518300\n0x518347"]
    BB1["Block 1\n0x518348\n0x518357"]
    BB2["Block 2\n0x518358\n0x518363"]
    BB3["Block 3\n0x518364\n0x518367"]
    BB4["Block 4\n0x518368\n0x518373"]
    BB5["Block 5\n0x518374\n0x518377"]
    BB6["Block 6\n0x518378\n0x51837f"]
    BB7["Block 7\n0x518380\n0x51838b"]
    BB8["Block 8\n0x51838c\n0x51838f"]
    BB9["Block 9\n0x518390\n0x518393"]
    BB10["Block 10\n0x518394\n0x5183ab"]
    BB11["Block 11\n0x5183ac\n0x5183b7"]
    BB12["Block 12\n0x5183b8\n0x5183bb"]
    BB13["Block 13\n0x5183bc\n0x5183c3"]
    BB14["Block 14\n0x5183c4\n0x5183c7"]
    BB15["Block 15\n0x5183c8\n0x5183cf"]
    BB16["Block 16\n0x5183d0\n0x5183d7"]
    BB17["Block 17\n0x5183d8\n0x5183df"]
    BB18["Block 18\n0x5183e0\n0x5183e3"]
    BB19["Block 19\n0x5183e4\n0x5183fb"]
    BB20["Block 20\n0x5183fc\n0x518403"]
    BB21["Block 21\n0x518404\n0x51840b"]
    BB22["Block 22\n0x51840c\n0x51840f"]
    BB23["Block 23\n0x518410\n0x51841b"]
    BB24["Block 24\n0x51841c\n0x518423"]
    BB25["Block 25\n0x518424\n0x51842b"]
    BB26["Block 26\n0x51842c\n0x51842f"]
    BB27["Block 27\n0x518430\n0x518453"]
    BB28["Block 28\n0x518454\n0x51845f"]
    BB29["Block 29\n0x518460\n0x5184a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x518300 | 0x518347 | 18 |
| 1 | 0x518348 | 0x518357 | 4 |
| 2 | 0x518358 | 0x518363 | 3 |
| 3 | 0x518364 | 0x518367 | 1 |
| 4 | 0x518368 | 0x518373 | 3 |
| 5 | 0x518374 | 0x518377 | 1 |
| 6 | 0x518378 | 0x51837f | 2 |
| 7 | 0x518380 | 0x51838b | 3 |
| 8 | 0x51838c | 0x51838f | 1 |
| 9 | 0x518390 | 0x518393 | 1 |
| 10 | 0x518394 | 0x5183ab | 6 |
| 11 | 0x5183ac | 0x5183b7 | 3 |
| 12 | 0x5183b8 | 0x5183bb | 1 |
| 13 | 0x5183bc | 0x5183c3 | 2 |
| 14 | 0x5183c4 | 0x5183c7 | 1 |
| 15 | 0x5183c8 | 0x5183cf | 2 |
| 16 | 0x5183d0 | 0x5183d7 | 2 |
| 17 | 0x5183d8 | 0x5183df | 2 |
| 18 | 0x5183e0 | 0x5183e3 | 1 |
| 19 | 0x5183e4 | 0x5183fb | 6 |
| 20 | 0x5183fc | 0x518403 | 2 |
| 21 | 0x518404 | 0x51840b | 2 |
| 22 | 0x51840c | 0x51840f | 1 |
| 23 | 0x518410 | 0x51841b | 3 |
| 24 | 0x51841c | 0x518423 | 2 |
| 25 | 0x518424 | 0x51842b | 2 |
| 26 | 0x51842c | 0x51842f | 1 |
| 27 | 0x518430 | 0x518453 | 9 |
| 28 | 0x518454 | 0x51845f | 3 |
| 29 | 0x518460 | 0x5184a3 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y4 | float |
| parameter | X4 | float |
| parameter | CentreZ | float |
| parameter | AreaID | typedef u_native ulong |
| parameter | Y1 | float |
| parameter | X1 | float |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | Y3 | float |
| parameter | X3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HighlightImportantAngledArea["HighlightImportantAngledArea"]
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> HighlightImportantAngledArea
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> HighlightImportantAngledArea
    ObjectInAngledAreaCheckCommand_caller["ObjectInAngledAreaCheckCommand"]
    ObjectInAngledAreaCheckCommand_caller --> HighlightImportantAngledArea
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    HighlightImportantAngledArea -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    HighlightImportantAngledArea -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x517eac` |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x518614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x51845c` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x518488` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872e60` | — | — | INDIRECTION | No | Yes |
| `0x8b9e60` | — | — | DATA | No | Yes |
| `0x518164` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51819c` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51890c` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518944` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518d0c` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518d40` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

