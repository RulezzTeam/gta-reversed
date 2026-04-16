# Function: `IsPointInAGarageCameraZone`

> **Qualified Name:** `CGarages::IsPointInAGarageCameraZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da0e8` |
| **Signature** | `bool IsPointInAGarageCameraZone(CVector Coors)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x4da0e8` .. `0x4da22b` |

## Function Metadata

**Comment:**

garages.cpp:4781
DWARF DIE: 58988f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da0e8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointInAGarageCameraZone(CVector Coors)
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
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4781
   DWARF DIE: 58988f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsPointInAGarageCameraZone(CVector Coors)

{
  byte bVar1;
  long lVar2;
  CGarage *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: Int32 Index@[???] */
  fVar4 = Coors.super_RwV3d.z;
  pCVar3 = aGarages;
  lVar2 = -1;
  do {
    bVar1 = pCVar3->Type;
    if (bVar1 - 8 < 3) {
LAB_004da118:
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
      if ((pCVar3->BaseZ + -0.5 <= fVar4) && (fVar4 <= pCVar3->CeilingZ + 0.5)) {
        fVar6 = Coors.super_RwV3d.y - pCVar3->BaseY;
        fVar5 = Coors.super_RwV3d.x - pCVar3->BaseX;
        fVar7 = fVar6 * pCVar3->Delta1Y + pCVar3->Delta1X * fVar5;
        if ((-0.5 <= fVar7) &&
           (((fVar7 <= pCVar3->Delta1Length + 0.5 &&
             (fVar5 = fVar6 * pCVar3->Delta2Y + pCVar3->Delta2X * fVar5, -0.5 <= fVar5)) &&
            (fVar5 <= pCVar3->Delta2Length + 0.5)))) {
          return true;
        }
      }
    }
    else if (bVar1 != 0) {
      if (bVar1 == 0x16) goto LAB_004da118;
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
      if ((pCVar3->BaseZ + -0.5 <= fVar4) && (fVar4 <= pCVar3->CeilingZ + 0.5)) {
        fVar6 = Coors.super_RwV3d.y - pCVar3->BaseY;
        fVar5 = Coors.super_RwV3d.x - pCVar3->BaseX;
        fVar7 = fVar6 * pCVar3->Delta1Y + pCVar3->Delta1X * fVar5;
        if (((-0.5 <= fVar7) &&
            ((fVar7 <= pCVar3->Delta1Length + 0.5 &&
             (fVar5 = fVar6 * pCVar3->Delta2Y + pCVar3->Delta2X * fVar5, -0.5 <= fVar5)))) &&
           (fVar5 <= pCVar3->Delta2Length + 0.5)) {
          return true;
        }
      }
    }
    lVar2 = lVar2 + 1;
    pCVar3 = pCVar3 + 1;
    if (0x30 < lVar2) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da0e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4da0e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4da0e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4da0ec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4da0f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x4da0fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4da0fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4da0fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4da0fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4da100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer subtraction |
| 10 | `0x4da100` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4da104` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 12 | `0x4da108` | **CBRANCH** | `` | `(ram, 0x4da118, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4da10c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4da10c` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4da110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| 16 | `0x4da114` | **CBRANCH** | `` | `(ram, 0x4da190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4da118` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4da118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4da11c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 20 | `0x4da120` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 21 | `0x4da124` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4da128` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4da128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4da12c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 25 | `0x4da134` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 26 | `0x4da134` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4da138` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 28 | `0x4da138` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x4da138` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4da13c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x4da13c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x4da13c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4da13c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4da140` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 36 | `0x4da144` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 37 | `0x4da148` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 38 | `0x4da14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 39 | `0x4da14c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x4da150` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 41 | `0x4da154` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4da158` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4da158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4da15c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 45 | `0x4da164` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 46 | `0x4da164` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4da168` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x4da168` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x4da168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4da168` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4da16c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 52 | `0x4da170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x4da170` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x4da174` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4da178` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4da17c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4da17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4da180` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 59 | `0x4da188` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 60 | `0x4da188` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4da190` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4da190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4da194` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 64 | `0x4da198` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 65 | `0x4da19c` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4da1a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4da1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4da1a4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 69 | `0x4da1ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 70 | `0x4da1ac` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4da1b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 72 | `0x4da1b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x4da1b0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4da1b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4da1b4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 76 | `0x4da1b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x4da1b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4da1b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4da1b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 80 | `0x4da1bc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 81 | `0x4da1c0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 82 | `0x4da1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 83 | `0x4da1c4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x4da1c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 85 | `0x4da1cc` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4da1d0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4da1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4da1d4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 89 | `0x4da1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 90 | `0x4da1dc` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4da1e0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x4da1e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x4da1e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4da1e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4da1e4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 96 | `0x4da1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 97 | `0x4da1e8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x4da1ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 99 | `0x4da1f0` | **CBRANCH** | `` | `(ram, 0x4da204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4da1f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x4da1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4da1f8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 103 | `0x4da200` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4da200` | **CBRANCH** | `` | `(ram, 0x4da224, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4da204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x4da20c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4da210` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x30, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 108 | `0x4da210` | **CBRANCH** | `` | `(ram, 0x4da0fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4da218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x4da218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4da220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x4da220` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x4da228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x4da228` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 469 | 472 | 3 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 126 | 196 | 70 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 197 | 676 | 479 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 354 | 424 | 70 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 425 | 712 | 287 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 121 | 191 | 70 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 349 | 419 | 70 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 137 | 664 | 527 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 365 | 700 | 335 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 15 | 598 | 583 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 246 | 596 | 350 |
| lVar2 | (register, 0x4040, 8) | ? | — | 246 | 596 | 350 |
| lVar2 | (register, 0x4040, 8) | ? | — | 3 | 596 | 593 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 597 | 808 | 211 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 597 | 808 | 211 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 2 | 597 | 595 |
| fVar4 | (register, 0x5040, 4) | ? | — | 95 | 688 | 593 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4da0fc | INT_ADD@0x4da204 |
| pCVar3 | (register, 0x4048, 8) | 0x4da0fc | PTRSUB@0x4da0fc, PTRSUB@0x4da118, PTRSUB@0x4da128, PTRSUB@0x4da138, PTRSUB@0x4da138, PT... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 69

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da0e8 | — |
| block_1 | BlockNode | B1 | 0x4da0fc | — |
| block_2 | BlockNode | B2 | 0x4da10c | — |
| block_3 | BlockNode | B3 | 0x4da110 | — |
| block_4 | BlockNode | B4 | 0x4da118 | — |
| block_5 | BlockNode | B5 | 0x4da128 | — |
| block_6 | BlockNode | B6 | 0x4da138 | — |
| block_7 | BlockNode | B7 | 0x4da158 | — |
| block_8 | BlockNode | B8 | 0x4da168 | — |
| block_9 | BlockNode | B9 | 0x4da17c | — |
| block_10 | BlockNode | B10 | 0x4da18c | — |
| block_11 | BlockNode | B11 | 0x4da190 | — |
| block_12 | BlockNode | B12 | 0x4da1a0 | — |
| block_13 | BlockNode | B13 | 0x4da1b0 | — |
| block_14 | BlockNode | B14 | 0x4da1d0 | — |
| block_15 | BlockNode | B15 | 0x4da1e0 | — |
| block_16 | BlockNode | B16 | 0x4da1f4 | — |
| block_17 | BlockNode | B17 | 0x4da224 | — |
| block_18 | BlockNode | B18 | 0x4da204 | — |
| block_19 | BlockNode | B19 | 0x4da214 | — |
| stmt_0 | StmtNode | assignment | 0x4da0e8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da0e8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da0e8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da0ec | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da0f0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4da0fc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da0fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da0fc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da0fc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da100 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da100 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da104 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4da108 | 12 |
| expr_25 | ExprNode | None (ram, 0x4da118, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da10c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4da10c | 14 |
| expr_29 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da110 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x16, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4da114 | 16 |
| expr_33 | ExprNode | None (ram, 0x4da190, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4da118 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da118 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da11c | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da120 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4da124 | 21 |
| expr_43 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4da128 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4da128 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da12c | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da134 | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4da134 | 26 |
| expr_53 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4da138 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4da138 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da138 | 29 |
| expr_59 | ExprNode | (unique, 0x10000130, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da138 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4da13c | 31 |
| expr_63 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4da13c | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da13c | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da13c | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da140 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da144 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4da148 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da14c | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da14c | 39 |
| expr_79 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da150 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0xbf000000, 4), (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4da154 | 41 |
| expr_83 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4da158 | 42 |
| expr_85 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da158 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da15c | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4da164 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4da164 | 46 |
| expr_93 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4da168 | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4da168 | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4da168 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4da168 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4da16c | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4da170 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4da170 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da174 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (const, 0xbf000000, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4da178 | 55 |
| expr_111 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4da17c | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4da17c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4da180 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4da188 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4da188 | 60 |
| expr_121 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4da190 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4da190 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da194 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4da198 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4da19c | 65 |
| expr_131 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4da1a0 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4da1a0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4da1a4 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4da1ac | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4da1ac | 70 |
| expr_141 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4da1b0 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4da1b0 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4da1b0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000180, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4da1b0 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4da1b4 | 75 |
| expr_151 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4da1b4 | 76 |
| expr_153 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4da1b4 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4da1b4 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4da1b8 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4da1bc | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4da1c0 | 81 |
| expr_163 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4da1c4 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4da1c4 | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4da1c8 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (const, 0xbf000000, 4), (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4da1cc | 85 |
| expr_171 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4da1d0 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4da1d0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4da1d4 | 88 |
| expr_177 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4da1dc | 89 |
| expr_179 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4da1dc | 90 |
| expr_181 | ExprNode | None (ram, 0x4da204, 1), (unique, 0x2800, 1) | — | — |
| stmt_182 | StmtNode | load | 0x4da1e0 | 91 |
| expr_183 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4da1e0 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4da1e0 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4da1e0 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4da1e4 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4da1e8 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4da1e8 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4da1ec | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0xbf000000, 4), (register, 0x50a0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4da1f0 | 99 |
| expr_199 | ExprNode | None (ram, 0x4da204, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4da1f4 | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4da1f4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4da1f8 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4da200 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4da200 | 104 |
| expr_209 | ExprNode | None (ram, 0x4da224, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4da204 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4da20c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4da210 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x30, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x4da210 | 108 |
| expr_217 | ExprNode | None (ram, 0x4da0fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | return | 0x4da218 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4da218 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | return | 0x4da220 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4da220 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | return | 0x4da228 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4da228 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da0e8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4da0e8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4da0e8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4da0ec | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 4 | 0x4da0f0 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 5 | 0x4da0fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4da0fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4da0fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4da0fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 9 | 0x4da100 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x8, 4) | exact |
| 10 | 0x4da100 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x4da104 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x4da108 | if ((register, 0x105, 1)) goto (ram, 0x4da118, 1) |  | (ram, 0x4da118, 1), (register, 0x105, 1) | inferred |
| 13 | 0x4da10c | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4da10c | if ((unique, 0x31500, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4da110 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x16, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x16, 1) | inferred |
| 16 | 0x4da114 | if ((register, 0x108, 1)) goto (ram, 0x4da190, 1) |  | (ram, 0x4da190, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4da118 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4da118 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4da11c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0xbf000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xbf000000, 4) | inferred |
| 20 | 0x4da120 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x4da124 | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 22 | 0x4da128 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4da128 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x4da12c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x4da134 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x4da134 | if ((unique, 0x2800, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x4da138 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 28 | 0x4da138 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x4da138 | (unique, 0x10000130, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4da138 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4da13c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x4da13c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x4da13c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 34 | 0x4da13c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 35 | 0x4da140 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x4da144 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x4da148 | (register, 0x50e0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 38 | 0x4da14c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 39 | 0x4da14c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x4da150 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x50e0, 4) | inferred |
| 41 | 0x4da154 | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 42 | 0x4da158 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4da158 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 44 | 0x4da15c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x4da164 | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 46 | 0x4da164 | if ((unique, 0x2800, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x4da168 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x4da168 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x4da168 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 50 | 0x4da168 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 51 | 0x4da16c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x4da170 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x4da170 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x4da174 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x4da178 | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 56 | 0x4da17c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4da17c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 58 | 0x4da180 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 59 | 0x4da188 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 60 | 0x4da188 | if ((unique, 0x2800, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x4da190 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4da190 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4da194 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0xbf000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xbf000000, 4) | inferred |
| 64 | 0x4da198 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4da19c | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 66 | 0x4da1a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4da1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x4da1a4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x4da1ac | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x4da1ac | if ((unique, 0x2800, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x4da1b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 72 | 0x4da1b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x4da1b0 | (unique, 0x10000180, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4da1b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4da1b4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 76 | 0x4da1b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x4da1b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 78 | 0x4da1b4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 79 | 0x4da1b8 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 80 | 0x4da1bc | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x4da1c0 | (register, 0x50e0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 82 | 0x4da1c4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 83 | 0x4da1c4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x4da1c8 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x50e0, 4) | inferred |
| 85 | 0x4da1cc | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 86 | 0x4da1d0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4da1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4da1d4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 89 | 0x4da1dc | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 90 | 0x4da1dc | if ((unique, 0x2800, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (unique, 0x2800, 1) | inferred |
| 91 | 0x4da1e0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x4da1e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x4da1e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 94 | 0x4da1e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 95 | 0x4da1e4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 96 | 0x4da1e8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 97 | 0x4da1e8 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x4da1ec | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x50a0, 4) | inferred |
| 99 | 0x4da1f0 | if ((register, 0x100, 1)) goto (ram, 0x4da204, 1) |  | (ram, 0x4da204, 1), (register, 0x100, 1) | inferred |
| 100 | 0x4da1f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x4da1f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 102 | 0x4da1f8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 103 | 0x4da200 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 104 | 0x4da200 | if ((unique, 0x2b00, 1)) goto (ram, 0x4da224, 1) |  | (ram, 0x4da224, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x4da204 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 106 | 0x4da20c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 107 | 0x4da210 | (unique, 0x2400, 1) = int_sless((const, 0x30, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x30, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x4da210 | if ((unique, 0x2400, 1)) goto (ram, 0x4da0fc, 1) |  | (ram, 0x4da0fc, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x4da218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x4da218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x4da220 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x4da220 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x4da228 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x4da228 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4da0e8\n0x4da0f8"]
    BB1["Block 1\n0x4da0fc\n0x4da108"]
    BB2["Block 2\n0x4da10c\n0x4da10c"]
    BB3["Block 3\n0x4da110\n0x4da114"]
    BB4["Block 4\n0x4da118\n0x4da124"]
    BB5["Block 5\n0x4da128\n0x4da134"]
    BB6["Block 6\n0x4da138\n0x4da154"]
    BB7["Block 7\n0x4da158\n0x4da164"]
    BB8["Block 8\n0x4da168\n0x4da178"]
    BB9["Block 9\n0x4da17c\n0x4da188"]
    BB10["Block 10\n0x4da18c\n0x4da220"]
    BB11["Block 11\n0x4da190\n0x4da19c"]
    BB12["Block 12\n0x4da1a0\n0x4da1ac"]
    BB13["Block 13\n0x4da1b0\n0x4da1cc"]
    BB14["Block 14\n0x4da1d0\n0x4da1dc"]
    BB15["Block 15\n0x4da1e0\n0x4da1f0"]
    BB16["Block 16\n0x4da1f4\n0x4da200"]
    BB17["Block 17\n0x4da224\n0x4da228"]
    BB18["Block 18\n0x4da204\n0x4da210"]
    BB19["Block 19\n0x4da214\n0x4da218"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da0e8 | 0x4da0f8 | 0 | 1 |
| 1 | 0x4da0fc | 0x4da108 | 2 | 2 |
| 2 | 0x4da10c | 0x4da10c | 1 | 2 |
| 3 | 0x4da110 | 0x4da114 | 1 | 2 |
| 4 | 0x4da118 | 0x4da124 | 2 | 2 |
| 5 | 0x4da128 | 0x4da134 | 1 | 2 |
| 6 | 0x4da138 | 0x4da154 | 1 | 2 |
| 7 | 0x4da158 | 0x4da164 | 1 | 2 |
| 8 | 0x4da168 | 0x4da178 | 1 | 2 |
| 9 | 0x4da17c | 0x4da188 | 1 | 2 |
| 10 | 0x4da18c | 0x4da220 | 1 | 0 |
| 11 | 0x4da190 | 0x4da19c | 1 | 2 |
| 12 | 0x4da1a0 | 0x4da1ac | 1 | 2 |
| 13 | 0x4da1b0 | 0x4da1cc | 1 | 2 |
| 14 | 0x4da1d0 | 0x4da1dc | 1 | 2 |
| 15 | 0x4da1e0 | 0x4da1f0 | 1 | 2 |
| 16 | 0x4da1f4 | 0x4da200 | 1 | 2 |
| 17 | 0x4da224 | 0x4da228 | 1 | 0 |
| 18 | 0x4da204 | 0x4da210 | 13 | 2 |
| 19 | 0x4da214 | 0x4da218 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4da0e8\n0x4da0fb"]
    BB1["Block 1\n0x4da0fc\n0x4da10b"]
    BB2["Block 2\n0x4da10c\n0x4da10f"]
    BB3["Block 3\n0x4da110\n0x4da117"]
    BB4["Block 4\n0x4da118\n0x4da127"]
    BB5["Block 5\n0x4da128\n0x4da137"]
    BB6["Block 6\n0x4da138\n0x4da157"]
    BB7["Block 7\n0x4da158\n0x4da167"]
    BB8["Block 8\n0x4da168\n0x4da17b"]
    BB9["Block 9\n0x4da17c\n0x4da18b"]
    BB10["Block 10\n0x4da18c\n0x4da18f"]
    BB11["Block 11\n0x4da190\n0x4da19f"]
    BB12["Block 12\n0x4da1a0\n0x4da1af"]
    BB13["Block 13\n0x4da1b0\n0x4da1cf"]
    BB14["Block 14\n0x4da1d0\n0x4da1df"]
    BB15["Block 15\n0x4da1e0\n0x4da1f3"]
    BB16["Block 16\n0x4da1f4\n0x4da203"]
    BB17["Block 17\n0x4da204\n0x4da213"]
    BB18["Block 18\n0x4da214\n0x4da21b"]
    BB19["Block 19\n0x4da21c\n0x4da223"]
    BB20["Block 20\n0x4da224\n0x4da22b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da0e8 | 0x4da0fb | 5 |
| 1 | 0x4da0fc | 0x4da10b | 4 |
| 2 | 0x4da10c | 0x4da10f | 1 |
| 3 | 0x4da110 | 0x4da117 | 2 |
| 4 | 0x4da118 | 0x4da127 | 4 |
| 5 | 0x4da128 | 0x4da137 | 4 |
| 6 | 0x4da138 | 0x4da157 | 8 |
| 7 | 0x4da158 | 0x4da167 | 4 |
| 8 | 0x4da168 | 0x4da17b | 5 |
| 9 | 0x4da17c | 0x4da18b | 4 |
| 10 | 0x4da18c | 0x4da18f | 1 |
| 11 | 0x4da190 | 0x4da19f | 4 |
| 12 | 0x4da1a0 | 0x4da1af | 4 |
| 13 | 0x4da1b0 | 0x4da1cf | 8 |
| 14 | 0x4da1d0 | 0x4da1df | 4 |
| 15 | 0x4da1e0 | 0x4da1f3 | 5 |
| 16 | 0x4da1f4 | 0x4da203 | 4 |
| 17 | 0x4da204 | 0x4da213 | 4 |
| 18 | 0x4da214 | 0x4da21b | 2 |
| 19 | 0x4da21c | 0x4da223 | 2 |
| 20 | 0x4da224 | 0x4da22b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 1 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointInAGarageCameraZone["IsPointInAGarageCameraZone"]
    IsPointInAGarageCameraZone_caller["IsPointInAGarageCameraZone"]
    IsPointInAGarageCameraZone_caller --> IsPointInAGarageCameraZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPointInAGarageCameraZone` | `CGarages` | `0x329ff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460a8` | — | — | DATA | No | Yes |
| `0x329ffc` | CGarages::IsPointInAGarageCameraZone | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720a8` | — | — | INDIRECTION | No | Yes |
| `0x8b6330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsPointInAGarageCameraZone | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

