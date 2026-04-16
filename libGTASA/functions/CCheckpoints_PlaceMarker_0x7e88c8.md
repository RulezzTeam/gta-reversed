# Function: `PlaceMarker`

> **Qualified Name:** `CCheckpoints::PlaceMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e88c8` |
| **Signature** | `CCheckpoint * PlaceMarker(uint32 nIdentifier, uint16 nType, CVector * vecPosition, CVector * pointDir, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)` |
| **Return Type** | `CCheckpoint *` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x7e88c8` .. `0x7e8b2f` |

## Function Metadata

**Comment:**

specialfx.cpp:4212
DWARF DIE: 12921f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e88c8
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: CCheckpoint * PlaceMarker(uint32 nIdentifier, uint16 nType, CVector * vecPosition, CVector * pointDir, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CVector * | CVector
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CCheckpoint * | CCheckpoint
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* specialfx.cpp:4212
   DWARF DIE: 12921f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CCheckpoint *
CCheckpoints::PlaceMarker
          (uint32 nIdentifier,uint16 nType,CVector *vecPosition,CVector *pointDir,float fSize,
          uint8 r,uint8 g,uint8 b,uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate)

{
  RwReal RVar1;
  RwReal RVar2;
  CVector *pCVar3;
  long lVar4;
  uint16 uVar5;
  CCheckpoint *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  CVector CVar14;
  CVector CVar15;
  CVector CVar16;
  
                    /* Unresolved local var: CVector vecTempPlayerPos@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float fCamRange@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CCheckpoint * pCP@[???] */
  pCVar3 = FindPlayerCentreOfWorld(0);
  fVar12 = (vecPosition->super_RwV3d).x;
  pCVar6 = m_aCheckPtArray;
  lVar4 = -1;
  fVar8 = (vecPosition->super_RwV3d).y - (pCVar3->super_RwV3d).y;
  fVar7 = fVar12 - (pCVar3->super_RwV3d).x;
  fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7);
  do {
    uVar5 = nType;
    if ((pCVar6->m_bIsUsed != false) && (pCVar6->m_nIdentifier == nIdentifier)) {
      if ((nType < 8) && ((1 << (ulong)(nType & 0x1f) & 0xa8U) != 0)) {
        CVar13 = FindPlayerCoors(-1);
        fVar8 = (vecPosition->super_RwV3d).x;
        CVar14 = FindPlayerCoors(-1);
        fVar9 = (vecPosition->super_RwV3d).y;
        CVar15 = FindPlayerCoors(-1);
        fVar10 = (vecPosition->super_RwV3d).y;
        CVar16 = FindPlayerCoors(-1);
        if (SQRT((fVar9 - CVar15.super_RwV3d.y) * (fVar10 - CVar16.super_RwV3d.y) +
                 (fVar8 - CVar14.super_RwV3d.x) * (fVar12 - CVar13.super_RwV3d.x)) < 2.0) {
          uVar5 = 8;
          if (nType != 7) {
            uVar5 = 6;
          }
        }
      }
      goto LAB_007e8a80;
    }
    lVar4 = lVar4 + 1;
    pCVar6 = pCVar6 + 1;
  } while (lVar4 < 0x1f);
  pCVar6 = m_aCheckPtArray;
  lVar4 = -1;
  do {
    if (pCVar6->m_nType == 0x101) {
      if (pCVar6 != (CCheckpoint *)0x0) goto LAB_007e8a80;
      break;
    }
    lVar4 = lVar4 + 1;
    pCVar6 = pCVar6 + 1;
  } while (lVar4 < 0x1f);
  lVar4 = 0;
  pCVar6 = (CCheckpoint *)0x0;
  do {
    fVar8 = *(float *)((long)&m_aCheckPtArray[0].m_fCameraRange + lVar4);
    if ((fVar7 < fVar8) && ((pCVar6 == (CCheckpoint *)0x0 || (pCVar6->m_fCameraRange < fVar8)))) {
      pCVar6 = (CCheckpoint *)((long)&m_aCheckPtArray[0].m_nType + lVar4);
    }
    lVar4 = lVar4 + 0x38;
  } while (lVar4 != 0x700);
  if (pCVar6 != (CCheckpoint *)0x0) {
    pCVar6->m_nType = 0x101;
LAB_007e8a80:
    pCVar6->m_fSize = fSize;
    pCVar6->m_fCameraRange = fVar7;
    (pCVar6->rwColour).super_RwRGBA_Base.field_0.field_0.red = r;
    (pCVar6->rwColour).super_RwRGBA_Base.field_0.field_0.green = g;
    (pCVar6->rwColour).super_RwRGBA_Base.field_0.field_0.blue = b;
    (pCVar6->rwColour).super_RwRGBA_Base.field_0.field_0.alpha = a;
    pCVar6->m_nRotateRate = nRotRate;
    (pCVar6->m_pos).super_RwV3d.z = (vecPosition->super_RwV3d).z;
    RVar1 = (vecPosition->super_RwV3d).y;
    (pCVar6->m_pos).super_RwV3d.x = (vecPosition->super_RwV3d).x;
    (pCVar6->m_pos).super_RwV3d.y = RVar1;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar12 = (pCVar6->m_pos).super_RwV3d.y;
    fVar7 = (pCVar6->m_pos).super_RwV3d.z;
    fVar8 = (pCVar6->m_pos).super_RwV3d.x;
    (pCVar6->m_pointDir).super_RwV3d.z = (pointDir->super_RwV3d).z;
    RVar1 = (pointDir->super_RwV3d).x;
    RVar2 = (pointDir->super_RwV3d).y;
    pCVar6->m_fPulseFraction = fPulseFrac;
    pCVar6->m_nIdentifier = nIdentifier;
    pCVar6->m_nType = uVar5;
    (pCVar6->m_pointDir).super_RwV3d.x = RVar1;
    (pCVar6->m_pointDir).super_RwV3d.y = RVar2;
    fVar10 = (pCVar6->m_pointDir).super_RwV3d.x;
    fVar11 = (pCVar6->m_pointDir).super_RwV3d.y;
    fVar9 = (pCVar6->m_pointDir).super_RwV3d.z;
    pCVar6->m_bIsUsed = true;
    pCVar6->m_nPulsePeriod = nPeriod;
    (pCVar6->m_pointDir).super_RwV3d.x = fVar10 - fVar8;
    (pCVar6->m_pointDir).super_RwV3d.y = fVar11 - fVar12;
    (pCVar6->m_pointDir).super_RwV3d.z = fVar9 - fVar7;
    CVector::Normalise(&pCVar6->m_pointDir);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e892c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7e8930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 2 | `0x7e8930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x7e8930` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e8930` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e8930` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e8930` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e8934` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 8 | `0x7e8934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x7e8934` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e8934` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e8934` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e8934` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e893c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e8940` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 15 | `0x7e8944` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 16 | `0x7e8948` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 17 | `0x7e894c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x7e8950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x7e8950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x7e8954` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 21 | `0x7e8958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7e8958` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e8958` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7e8958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e895c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x7e895c` | **CBRANCH** | `` | `(ram, 0x7e896c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7e895c` | **COPY** | `(unique, 0x1000058d, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 28 | `0x7e8960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7e8960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e8964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 31 | `0x7e8968` | **CBRANCH** | `` | `(ram, 0x7e89ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7e896c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x7e8974` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7e8978` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 35 | `0x7e8978` | **CBRANCH** | `` | `(ram, 0x7e8958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7e8980` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e8984` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 38 | `0x7e898c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 39 | `0x7e898c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e898c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e898c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e8990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer equality comparison (==) |
| 43 | `0x7e8994` | **CBRANCH** | `` | `(ram, 0x7e8a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e8998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x7e89a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7e89a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 47 | `0x7e89a4` | **CBRANCH** | `` | `(ram, 0x7e898c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7e89b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| 49 | `0x7e89b4` | **CBRANCH** | `` | `(ram, 0x7e8a80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7e89bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 51 | `0x7e89bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7e89bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 53 | `0x7e89bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x7e89c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xa8, 4)` | Bitwise AND |
| 55 | `0x7e89c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7e89c8` | **CBRANCH** | `` | `(ram, 0x7e8a80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7e89d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 58 | `0x7e89d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x7e89d4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 60 | `0x7e89d4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e89d4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e89dc` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 63 | `0x7e89e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 64 | `0x7e89e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7e89e4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7e89e4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e89e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e89ec` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 69 | `0x7e89f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 70 | `0x7e89f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x7e89f4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x7e89f4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e89f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e89fc` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 75 | `0x7e8a00` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x7e8a00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x7e8a04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x7e8a08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x7e8a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 80 | `0x7e8a0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x7e8a10` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 82 | `0x7e8a18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 83 | `0x7e8a1c` | **CBRANCH** | `` | `(ram, 0x7e8a80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7e8a24` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 85 | `0x7e8a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 86 | `0x7e8a30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7e8a30` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 88 | `0x7e8a30` | **COPY** | `(unique, 0x10000589, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 89 | `0x7e8a30` | **COPY** | `(unique, 0x1000058b, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 90 | `0x7e8a38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x7e8a38` | **CBRANCH** | `` | `(ram, 0x7e8a80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7e8a3c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x7e8a40` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x7e8a44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7e8a44` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7e8a44` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e8a44` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e8a44` | **INT_ADD** | `(unique, 0x10000597, 8)` | `(unique, 0x1000058f, 8), (register, 0x4048, 8)` | Integer addition |
| 99 | `0x7e8a44` | **CAST** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 100 | `0x7e8a44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 101 | `0x7e8a48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7e8a48` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e8a48` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100000b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e8a48` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (register, 0x4048, 8)` | Integer addition |
| 105 | `0x7e8a48` | **CAST** | `(unique, 0x1000059f, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 106 | `0x7e8a48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 107 | `0x7e8a4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 108 | `0x7e8a50` | **CBRANCH** | `` | `(ram, 0x7e8a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7e8a50` | **COPY** | `(unique, 0x10000567, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 110 | `0x7e8a54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x7e8a54` | **CBRANCH** | `` | `(ram, 0x7e8a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7e8a58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7e8a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e8a60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x7e8a60` | **CBRANCH** | `` | `(ram, 0x7e8a68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7e8a60` | **COPY** | `(unique, 0x1000056f, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 117 | `0x7e8a64` | **COPY** | `(unique, 0x10000577, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 118 | `0x7e8a68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 119 | `0x7e8a68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000567, 8), (unique, 0x1000056f, 8), (unique, 0x10000577...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7e8a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 121 | `0x7e8a70` | **CBRANCH** | `` | `(ram, 0x7e8a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7e8a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x7e8a74` | **CBRANCH** | `` | `(ram, 0x7e8b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7e8a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x101, 2)` | Store value to memory address |
| 125 | `0x7e8a7c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e8a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x7e8a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 128 | `0x7e8a80` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7e8a80` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x1000058d...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7e8a80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e8a80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e8a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000427, 8), (register, 0x4020, 1)` | Store value to memory address |
| 133 | `0x7e8a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e8a84` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7e8a84` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e8a84` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7e8a84` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e8a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 139 | `0x7e8a88` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7e8a88` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7e8a88` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7e8a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e8a88` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e8a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 145 | `0x7e8a8c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e8a8c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7e8a8c` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e8a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7e8a8c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x7e8a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 151 | `0x7e8a90` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e8a90` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7e8a90` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7e8a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e8a90` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x7e8a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x8, 2)` | Store value to memory address |
| 157 | `0x7e8a94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e8a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x7e8a98` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e8a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7e8a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e8aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 163 | `0x7e8aa0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e8aa0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e8aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7e8aa4` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e8aa4` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e8aa4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7e8aa4` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e8aa4` | **LOAD** | `(unique, 0x100004d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 171 | `0x7e8aa4` | **LOAD** | `(unique, 0x100004db, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 172 | `0x7e8aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x100004d7, 4)` | Store value to memory address |
| 173 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e8aa8` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e8aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x100004db, 4)` | Store value to memory address |
| 180 | `0x7e8aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7e8aac` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7e8aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e8ab0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 184 | `0x7e8ab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 185 | `0x7e8ab0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e8ab0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e8ab0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e8ab0` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e8ab0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000039c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e8ab0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e8ab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 192 | `0x7e8ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e8ab4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7e8ab4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e8ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 196 | `0x7e8ab8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7e8ab8` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e8ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7e8abc` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7e8abc` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7e8abc` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7e8abc` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e8abc` | **LOAD** | `(unique, 0x1000052f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 204 | `0x7e8abc` | **LOAD** | `(unique, 0x10000533, 4)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 205 | `0x7e8ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 206 | `0x7e8ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7e8ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 208 | `0x7e8ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7e8ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x4098, 2)` | Store value to memory address |
| 210 | `0x7e8ac8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7e8acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052f, 4)` | Store value to memory address |
| 212 | `0x7e8acc` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7e8acc` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7e8acc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7e8acc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7e8acc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7e8acc` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7e8acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000533, 4)` | Store value to memory address |
| 219 | `0x7e8ad4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 220 | `0x7e8ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e8ad4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e8ad4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7e8ad8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x7e8ad8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x7e8ad8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7e8ad8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7e8ad8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7e8ad8` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e8ad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e8ad8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e8adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 232 | `0x7e8adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e8ae4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 234 | `0x7e8ae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 235 | `0x7e8aec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 236 | `0x7e8af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2)` | Store value to memory address |
| 237 | `0x7e8af0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7e8af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 239 | `0x7e8af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 240 | `0x7e8af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7e8af4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7e8af4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7e8af4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e8af4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e8af4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e8af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x7e8af8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e8af8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7e8af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7e8afc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 251 | `0x7e8b00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 252 | `0x7e8b00` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7e8b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPosition | (register, 0x4010, 8) | ? | — | 1897 | 2026 | 129 |
| nType | (register, 0x4008, 2) | ? | — | 513 | 2060 | 1547 |
| fSize | (register, 0x5000, 4) | ? | — | 303 | 303 | 0 |
| pointDir | (register, 0x4018, 8) | ? | — | 1934 | 2039 | 105 |
| g | (register, 0x4028, 1) | ? | — | 311 | 311 | 0 |
| r | (register, 0x4020, 1) | ? | — | 308 | 308 | 0 |
| a | (register, 0x4038, 1) | ? | — | 317 | 317 | 0 |
| b | (register, 0x4030, 1) | ? | — | 314 | 314 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 363 | 363 | 0 |
| nPeriod | (stack, 0x0, 2) | ? | — | 414 | 414 | 0 |
| nRotRate | (stack, 0x8, 2) | ? | — | 320 | 320 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 116 | 126 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 347 | 402 | 55 |
| fVar7 | (register, 0x5140, 4) | ? | — | 128 | 1676 | 1548 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1105 | 1904 | 799 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1107 | 1902 | 795 |
| pCVar6 | (unique, 0x10000567, 8) | ? | — | 1101 | 2050 | 949 |
| pCVar6 | (unique, 0x1000056f, 8) | ? | — | 1101 | 2051 | 950 |
| pCVar6 | (unique, 0x10000577, 8) | ? | — | 1101 | 2052 | 951 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 179 | 1105 | 926 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 423 | 1103 | 680 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 253 | 2051 | 1798 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 225 | 1102 | 877 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 296 | 1914 | 1618 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 1103 | 2046 | 943 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 498 | 1904 | 1406 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 1104 | 1902 | 798 |
| pCVar6 | (register, 0x40d0, 8) | ? | — | 109 | 1107 | 998 |
| uVar5 | (unique, 0x10000589, 2) | ? | — | 1602 | 2058 | 456 |
| uVar5 | (unique, 0x1000058b, 2) | ? | — | 1602 | 2059 | 457 |
| uVar5 | (unique, 0x1000058d, 2) | ? | — | 1602 | 2060 | 458 |
| uVar5 | (register, 0x4098, 2) | ? | — | 368 | 1602 | 1234 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 154 | 1055 | 901 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 199 | 1072 | 873 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 280 | 1069 | 789 |
| lVar4 | (register, 0x4040, 8) | ? | — | 154 | 1055 | 901 |
| lVar4 | (register, 0x4040, 8) | ? | — | 110 | 1055 | 945 |
| lVar4 | (register, 0x4048, 8) | ? | — | 199 | 1072 | 873 |
| lVar4 | (register, 0x4048, 8) | ? | — | 180 | 1072 | 892 |
| lVar4 | (register, 0x4048, 8) | ? | — | 280 | 1966 | 1686 |
| lVar4 | (register, 0x4048, 8) | ? | — | 224 | 1069 | 845 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 380 | 407 | 27 |
| fVar10 | (register, 0x5080, 4) | ? | — | 374 | 397 | 23 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 557 | 570 | 13 |
| fVar9 | (register, 0x5060, 4) | ? | — | 386 | 402 | 16 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 543 | 563 | 20 |
| fVar8 | (register, 0x5000, 4) | ? | — | 234 | 1676 | 1442 |
| fVar8 | (register, 0x5020, 4) | ? | — | 111 | 121 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 353 | 397 | 44 |
| fVar8 | (register, 0x5180, 4) | ? | — | 529 | 549 | 20 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 82 | 1895 | 1813 |
| RVar2 | (unique, 0x10000533, 4) | ? | — | 2042 | 2049 | 7 |
| RVar1 | (unique, 0x100004db, 4) | ? | — | 2029 | 2036 | 7 |
| RVar1 | (unique, 0x1000052f, 4) | ? | — | 371 | 2041 | 1670 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 555 | 655 | 100 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 541 | 652 | 111 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 527 | 648 | 121 |
| fVar12 | (register, 0x5040, 4) | ? | — | 341 | 407 | 66 |
| fVar12 | (register, 0x5160, 4) | ? | — | 96 | 535 | 439 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 569 | 659 | 90 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 145 | 365 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPosition | CVector * | 1 |
| nType | typedef uint16 word | 1 |
| fSize | float | 1 |
| pointDir | CVector * | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 1 |
| b | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |
| nRotRate | typedef int16 sword | 1 |
| nIdentifier | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x40d0, 8) | 0x7e8b00 | COPY@0x7e8b00 |
| pCVar6 | (register, 0x40d0, 8) | 0x7e8a44 | COPY@0x7e8a50, INT_EQUAL@0x7e8a54, PTRSUB@0x7e8a58, COPY@0x7e8a60 |
| pCVar6 | (register, 0x40d0, 8) | 0x7e8a68 | MULTIEQUAL@0x7e8a44, INT_NOTEQUAL@0x7e8a74, PTRSUB@0x7e8a7c, MULTIEQUAL@0x7e8a80, MULTI... |
| pCVar6 | (register, 0x40d0, 8) | 0x7e8a80 | PTRSUB@0x7e8a80, PTRSUB@0x7e8a80, PTRSUB@0x7e8a84, PTRSUB@0x7e8a88, PTRSUB@0x7e8a8c, PT... |
| pCVar6 | (register, 0x40d0, 8) | 0x7e898c | PTRSUB@0x7e898c, INT_NOTEQUAL@0x7e8a38, PTRADD@0x7e89a0, MULTIEQUAL@0x7e8a80 |
| pCVar6 | (register, 0x40d0, 8) | 0x7e8958 | PTRSUB@0x7e8958, PTRSUB@0x7e8960, PTRADD@0x7e8974, MULTIEQUAL@0x7e8a80, MULTIEQUAL@0x7e... |
| uVar5 | (register, 0x4098, 2) | 0x7e8a80 | STORE@0x7e8ac8 |
| lVar4 | (register, 0x4040, 8) | 0x7e8958 | INT_ADD@0x7e896c |
| lVar4 | (register, 0x4048, 8) | 0x7e898c | INT_ADD@0x7e8998 |
| lVar4 | (register, 0x4048, 8) | 0x7e8a44 | INT_ADD@0x7e8a44, INT_ADD@0x7e8a48, INT_ADD@0x7e8a68 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 183

## Decompiler AST

Nodes: 532 | Edges: 531

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e88c8 | — |
| block_1 | BlockNode | B1 | 0x7e8958 | — |
| block_2 | BlockNode | B2 | 0x7e8960 | — |
| block_3 | BlockNode | B3 | 0x7e89ac | — |
| block_4 | BlockNode | B4 | 0x7e89b8 | — |
| block_5 | BlockNode | B5 | 0x7e89cc | — |
| block_6 | BlockNode | B6 | 0x7e8a20 | — |
| block_7 | BlockNode | B7 | 0x7e8a30 | — |
| block_8 | BlockNode | B8 | 0x7e896c | — |
| block_9 | BlockNode | B9 | 0x7e897c | — |
| block_10 | BlockNode | B10 | 0x7e898c | — |
| block_11 | BlockNode | B11 | 0x7e8a38 | — |
| block_12 | BlockNode | B12 | 0x7e8998 | — |
| block_13 | BlockNode | B13 | 0x7e8a3c | — |
| block_14 | BlockNode | B14 | 0x7e8a44 | — |
| block_15 | BlockNode | B15 | 0x7e8a54 | — |
| block_16 | BlockNode | B16 | 0x7e8a58 | — |
| block_17 | BlockNode | B17 | 0x7e8a64 | — |
| block_18 | BlockNode | B18 | 0x7e8a68 | — |
| block_19 | BlockNode | B19 | 0x7e8a74 | — |
| block_20 | BlockNode | B20 | 0x7e8a78 | — |
| block_21 | BlockNode | B21 | 0x7e8a80 | — |
| block_22 | BlockNode | B22 | 0x7e8b00 | — |
| stmt_0 | StmtNode | call | 0x7e892c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7e8930 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7e8930 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e8930 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e8930 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8930 | 5 |
| expr_11 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e8930 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7e8934 | 7 |
| expr_15 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7e8934 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e8934 | 9 |
| expr_19 | ExprNode | (unique, 0x100000db, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8934 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e8934 | 11 |
| expr_23 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e8934 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e893c | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e8940 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e8944 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e8948 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e894c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8950 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8950 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8954 | 20 |
| expr_41 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7e8958 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8958 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e8958 | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e8958 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e895c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7e895c | 26 |
| expr_53 | ExprNode | None (ram, 0x7e896c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e895c | 27 |
| expr_55 | ExprNode | (unique, 0x1000058d, 2) (register, 0x4008, 2) | — | — |
| stmt_56 | StmtNode | load | 0x7e8960 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e8960 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e8964 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7e8968 | 31 |
| expr_63 | ExprNode | None (ram, 0x7e89ac, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e896c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e8974 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e8978 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7e8978 | 35 |
| expr_71 | ExprNode | None (ram, 0x7e8958, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e8980 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e8984 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7e898c | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e898c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e898c | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e898c | 41 |
| expr_83 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e8990 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x101, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x7e8994 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e8a38, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e8998 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e89a0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e89a4 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7e89a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x7e898c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e89b4 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 2), (const, 0x8, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7e89b4 | 49 |
| expr_99 | ExprNode | None (ram, 0x7e8a80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e89bc | 50 |
| expr_101 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e89bc | 51 |
| expr_103 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e89bc | 52 |
| expr_105 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e89bc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (register, 0x4008, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e89c4 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xa8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e89c8 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7e89c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x7e8a80, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x7e89d0 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e89d0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7e89d4 | 59 |
| expr_119 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e89d4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e89d4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e89dc | 62 |
| expr_125 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7e89e0 | 63 |
| expr_127 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e89e0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7e89e4 | 65 |
| expr_131 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e89e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e89e4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e89ec | 68 |
| expr_137 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x7e89f0 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e89f0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | load | 0x7e89f4 | 71 |
| expr_143 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e89f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000133, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e89f4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e89fc | 74 |
| expr_149 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7e8a00 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e8a00 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e8a04 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e8a08 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e8a0c | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e8a0c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e8a10 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e8a18 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7e8a1c | 83 |
| expr_167 | ExprNode | None (ram, 0x7e8a80, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e8a24 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 2) (const, 0x6, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e8a28 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x7, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7e8a30 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e8a30 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 2) (const, 0x8, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e8a30 | 88 |
| expr_177 | ExprNode | (unique, 0x10000589, 2) (register, 0x4040, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e8a30 | 89 |
| expr_179 | ExprNode | (unique, 0x1000058b, 2) (register, 0x4048, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e8a38 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x7e8a38 | 91 |
| expr_183 | ExprNode | None (ram, 0x7e8a80, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e8a3c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e8a40 | 93 |
| expr_187 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e8a44 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e8a44 | 95 |
| expr_191 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e8a44 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e8a44 | 97 |
| expr_195 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e8a44 | 98 |
| expr_197 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000058f, 8), (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e8a44 | 99 |
| expr_199 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000143, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e8a44 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000597, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7e8a48 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e8a48 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e8a48 | 103 |
| expr_207 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100000b3, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e8a48 | 104 |
| expr_209 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e8a48 | 105 |
| expr_211 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e8a48 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e8a4c | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7e8a50 | 108 |
| expr_217 | ExprNode | None (ram, 0x7e8a68, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e8a50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000567, 8) (register, 0x40d0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e8a54 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7e8a54 | 111 |
| expr_223 | ExprNode | None (ram, 0x7e8a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7e8a58 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e8a58 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e8a60 | 114 |
| expr_229 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7e8a60 | 115 |
| expr_231 | ExprNode | None (ram, 0x7e8a68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e8a60 | 116 |
| expr_233 | ExprNode | (unique, 0x1000056f, 8) (register, 0x40d0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e8a64 | 117 |
| expr_235 | ExprNode | (unique, 0x10000577, 8) (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e8a68 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e8a68 | 119 |
| expr_239 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000567, 8), (unique, 0x1000056f, 8), (uniq... | — | — |
| stmt_240 | StmtNode | assignment | 0x7e8a6c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7e8a70 | 121 |
| expr_243 | ExprNode | None (ram, 0x7e8a44, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e8a74 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7e8a74 | 123 |
| expr_247 | ExprNode | None (ram, 0x7e8b00, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | store | 0x7e8a7c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x101, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e8a7c | 125 |
| expr_251 | ExprNode | (unique, 0x10000163, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7e8a80 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | store | 0x7e8a80 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e8a80 | 128 |
| expr_257 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x7e8a80 | 129 |
| expr_259 | ExprNode | (register, 0x4098, 2) (unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x7e8a80 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e8a80 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (register, 0x40d0, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7e8a84 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000427, 8), (register, 0x4020, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e8a84 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e8a84 | 134 |
| expr_269 | ExprNode | (unique, 0x10000183, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e8a84 | 135 |
| expr_271 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e8a84 | 136 |
| expr_273 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e8a84 | 137 |
| expr_275 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000344, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x7e8a88 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e8a88 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e8a88 | 140 |
| expr_281 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e8a88 | 141 |
| expr_283 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e8a88 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b7, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e8a88 | 143 |
| expr_287 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x1000042f, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | store | 0x7e8a8c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e8a8c | 145 |
| expr_291 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e8a8c | 146 |
| expr_293 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e8a8c | 147 |
| expr_295 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e8a8c | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005bf, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e8a8c | 149 |
| expr_299 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000043f, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x7e8a90 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e8a90 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e8a90 | 152 |
| expr_305 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e8a90 | 153 |
| expr_307 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e8a90 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c7, 8), (const, 0x3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e8a90 | 155 |
| expr_311 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x1000044f, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | store | 0x7e8a94 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x8, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e8a94 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0xe, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7e8a98 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e8a98 | 159 |
| expr_319 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e8a98 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e8a9c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_324 | StmtNode | store | 0x7e8aa0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e8aa0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001db, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e8aa0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e8aa0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e8aa4 | 166 |
| expr_333 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e8aa4 | 167 |
| expr_335 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e8aa4 | 168 |
| expr_337 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e8aa4 | 169 |
| expr_339 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004c7, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7e8aa4 | 170 |
| expr_341 | ExprNode | (unique, 0x100004d7, 4) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7e8aa4 | 171 |
| expr_343 | ExprNode | (unique, 0x100004db, 4) (const, 0x1b1, 4), (unique, 0x100004cf, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7e8aa8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x100004d7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e8aa8 | 173 |
| expr_347 | ExprNode | (unique, 0x100004df, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e8aa8 | 174 |
| expr_349 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100004df, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e8aa8 | 175 |
| expr_351 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e8aa8 | 176 |
| expr_353 | ExprNode | (unique, 0x100004f7, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e8aa8 | 177 |
| expr_355 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e8aa8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x7e8aa8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x100004db, 4) | — | — |
| stmt_360 | StmtNode | load | 0x7e8aac | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e8aac | 181 |
| expr_363 | ExprNode | (unique, 0x10000203, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e8aac | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7e8ab0 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7e8ab0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e8ab0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000213, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e8ab0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000223, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e8ab0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e8ab0 | 188 |
| expr_377 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e8ab0 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000039c, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e8ab0 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7e8ab4 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e8ab4 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e8ab4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e8ab4 | 194 |
| expr_389 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7e8ab8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e8ab8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000243, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e8ab8 | 197 |
| expr_395 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e8ab8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c4, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e8abc | 199 |
| expr_399 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e8abc | 200 |
| expr_401 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000050f, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e8abc | 201 |
| expr_403 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e8abc | 202 |
| expr_405 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x7e8abc | 203 |
| expr_407 | ExprNode | (unique, 0x1000052f, 4) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7e8abc | 204 |
| expr_409 | ExprNode | (unique, 0x10000533, 4) (const, 0x1b1, 4), (unique, 0x10000527, 8) | — | — |
| stmt_410 | StmtNode | store | 0x7e8ac0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e8ac0 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | store | 0x7e8ac4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e8ac4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | store | 0x7e8ac8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x4098, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e8ac8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000026b, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7e8acc | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e8acc | 212 |
| expr_425 | ExprNode | (unique, 0x10000537, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e8acc | 213 |
| expr_427 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e8acc | 214 |
| expr_429 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e8acc | 215 |
| expr_431 | ExprNode | (unique, 0x1000054f, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e8acc | 216 |
| expr_433 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e8acc | 217 |
| expr_435 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | store | 0x7e8acc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000533, 4) | — | — |
| stmt_438 | StmtNode | load | 0x7e8ad4 | 219 |
| expr_439 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e8ad4 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e8ad4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e8ad4 | 222 |
| expr_445 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7e8ad8 | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x7e8ad8 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e8ad8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000293, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e8ad8 | 226 |
| expr_453 | ExprNode | (unique, 0x100002a3, 8) (register, 0x40d0, 8), (const, 0x1c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e8ad8 | 227 |
| expr_455 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e8ad8 | 228 |
| expr_457 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e8ad8 | 229 |
| expr_459 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003dc, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e8ad8 | 230 |
| expr_461 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ec, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | store | 0x7e8adc | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e8adc | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e8ae4 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e8ae8 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e8aec | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | store | 0x7e8af0 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e8af0 | 237 |
| expr_475 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0xc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e892c | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7e8930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 2 | 0x7e8930 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x7e8930 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e8930 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7e8930 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e8930 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7e8934 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 8 | 0x7e8934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x7e8934 | (unique, 0x100000db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7e8934 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7e8934 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7e8934 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7e893c | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 14 | 0x7e8940 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 15 | 0x7e8944 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x7e8948 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7e894c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7e8950 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7e8950 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x7e8954 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x7e8958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7e8958 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7e8958 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x7e8958 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x2, 8) | inferred |
| 25 | 0x7e895c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x7e895c | if ((unique, 0x31500, 1)) goto (ram, 0x7e896c, 1) |  | (ram, 0x7e896c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x7e895c | (unique, 0x1000058d, 2) = copy((register, 0x4008, 2)) | (unique, 0x1000058d, 2) | (register, 0x4008, 2) | inferred |
| 28 | 0x7e8960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7e8960 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7e8964 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x7e8968 | if ((register, 0x108, 1)) goto (ram, 0x7e89ac, 1) |  | (ram, 0x7e89ac, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7e896c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 33 | 0x7e8974 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 34 | 0x7e8978 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 35 | 0x7e8978 | if ((unique, 0x2400, 1)) goto (ram, 0x7e8958, 1) |  | (ram, 0x7e8958, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x7e8980 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 37 | 0x7e8984 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 38 | 0x7e898c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 39 | 0x7e898c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x7e898c | (register, 0x40d0, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x7e898c | (unique, 0x1000010b, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7e8990 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x101, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x101, 2) | inferred |
| 43 | 0x7e8994 | if ((register, 0x108, 1)) goto (ram, 0x7e8a38, 1) |  | (ram, 0x7e8a38, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7e8998 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 45 | 0x7e89a0 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 46 | 0x7e89a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 47 | 0x7e89a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e898c, 1) |  | (ram, 0x7e898c, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x7e89b4 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 2), (const, 0x8, 2)) | (unique, 0x1d00, 1) | (register, 0x4008, 2), (const, 0x8, 2) | inferred |
| 49 | 0x7e89b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e8a80, 1) |  | (ram, 0x7e8a80, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x7e89bc | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x7e89bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 52 | 0x7e89bc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 53 | 0x7e89bc | (register, 0x4040, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4040, 4) | (register, 0x4008, 2) | inferred |
| 54 | 0x7e89c4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xa8, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xa8, 4) | inferred |
| 55 | 0x7e89c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7e89c8 | if ((unique, 0x31500, 1)) goto (ram, 0x7e8a80, 1) |  | (ram, 0x7e8a80, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x7e89d0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 58 | 0x7e89d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 59 | 0x7e89d4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 60 | 0x7e89d4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7e89d4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7e89dc | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7e89e0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 64 | 0x7e89e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 65 | 0x7e89e4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7e89e4 | (unique, 0x10000123, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7e89e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7e89ec | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7e89f0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 70 | 0x7e89f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 71 | 0x7e89f4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x7e89f4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7e89f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7e89fc | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x7e8a00 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 76 | 0x7e8a00 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 77 | 0x7e8a04 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x7e8a08 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7e8a0c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 80 | 0x7e8a0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x7e8a10 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x7e8a18 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 83 | 0x7e8a1c | if ((register, 0x100, 1)) goto (ram, 0x7e8a80, 1) |  | (ram, 0x7e8a80, 1), (register, 0x100, 1) | inferred |
| 84 | 0x7e8a24 | (register, 0x4048, 2) = copy((const, 0x6, 2)) | (register, 0x4048, 2) | (const, 0x6, 2) | inferred |
| 85 | 0x7e8a28 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x7, 2) | inferred |
| 86 | 0x7e8a30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7e8a30 | (register, 0x4040, 2) = copy((const, 0x8, 2)) | (register, 0x4040, 2) | (const, 0x8, 2) | inferred |
| 88 | 0x7e8a30 | (unique, 0x10000589, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000589, 2) | (register, 0x4040, 2) | inferred |
| 89 | 0x7e8a30 | (unique, 0x1000058b, 2) = copy((register, 0x4048, 2)) | (unique, 0x1000058b, 2) | (register, 0x4048, 2) | inferred |
| 90 | 0x7e8a38 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7e8a38 | if ((unique, 0x31400, 1)) goto (ram, 0x7e8a80, 1) |  | (ram, 0x7e8a80, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x7e8a3c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x7e8a40 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x7e8a44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x7e8a44 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 96 | 0x7e8a44 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 97 | 0x7e8a44 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7e8a44 | (unique, 0x10000597, 8) = (unique, 0x1000058f, 8) + (register, 0x4048, 8) | (unique, 0x10000597, 8) | (unique, 0x1000058f, 8), (register, 0x4048, 8) | exact |
| 99 | 0x7e8a44 | (unique, 0x1000058f, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000143, 8) | inferred |
| 100 | 0x7e8a44 | (unique, 0x24100, 8) = cast((unique, 0x10000597, 8)) | (unique, 0x24100, 8) | (unique, 0x10000597, 8) | inferred |
| 101 | 0x7e8a48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7e8a48 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 103 | 0x7e8a48 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x30, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100000b3, 8), (const, 0x30, 8) | inferred |
| 104 | 0x7e8a48 | (unique, 0x100005a7, 8) = (unique, 0x1000059f, 8) + (register, 0x4048, 8) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (register, 0x4048, 8) | exact |
| 105 | 0x7e8a48 | (unique, 0x1000059f, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0x1000059f, 8) | (unique, 0x100002fb, 8) | inferred |
| 106 | 0x7e8a48 | (unique, 0xc000, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8) | inferred |
| 107 | 0x7e8a4c | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7e8a50 | if ((register, 0x100, 1)) goto (ram, 0x7e8a68, 1) |  | (ram, 0x7e8a68, 1), (register, 0x100, 1) | inferred |
| 109 | 0x7e8a50 | (unique, 0x10000567, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000567, 8) | (register, 0x40d0, 8) | inferred |
| 110 | 0x7e8a54 | (unique, 0x31600, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7e8a54 | if ((unique, 0x31600, 1)) goto (ram, 0x7e8a64, 1) |  | (ram, 0x7e8a64, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x7e8a58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7e8a58 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x30, 8) | inferred |
| 114 | 0x7e8a60 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x7e8a60 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e8a68, 1) |  | (ram, 0x7e8a68, 1), (unique, 0x2b00, 1) | inferred |
| 116 | 0x7e8a60 | (unique, 0x1000056f, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000056f, 8) | (register, 0x40d0, 8) | inferred |
| 117 | 0x7e8a64 | (unique, 0x10000577, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000577, 8) | (unique, 0x24100, 8) | inferred |
| 118 | 0x7e8a68 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 119 | 0x7e8a68 | (register, 0x40d0, 8) = phi((unique, 0x10000567, 8), (unique, 0x1000056f, 8), (unique, 0x10000577, 8)) | (register, 0x40d0, 8) | (unique, 0x10000567, 8), (unique, 0x1000056f, 8), (unique, 0x100005... | inferred |
| 120 | 0x7e8a6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 121 | 0x7e8a70 | if ((register, 0x108, 1)) goto (ram, 0x7e8a44, 1) |  | (ram, 0x7e8a44, 1), (register, 0x108, 1) | inferred |
| 122 | 0x7e8a74 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7e8a74 | if ((unique, 0x31600, 1)) goto (ram, 0x7e8b00, 1) |  | (ram, 0x7e8b00, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x7e8a7c | *((unique, 0x10000163, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x101, 2) | exact |
| 125 | 0x7e8a7c | (unique, 0x10000163, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7e8a80 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 127 | 0x7e8a80 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 128 | 0x7e8a80 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)... | inferred |
| 129 | 0x7e8a80 | (register, 0x4098, 2) = phi((unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x10000589, 2), (unique, 0x1000058b, 2)) | (register, 0x4098, 2) | (unique, 0x1000058d, 2), (unique, 0x1000058d, 2), (unique, 0x100005... | inferred |
| 130 | 0x7e8a80 | (unique, 0xef00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x7e8a80 | (unique, 0x282500, 8) = ptrsub((register, 0x40d0, 8), (const, 0x30, 8)) | (unique, 0x282500, 8) | (register, 0x40d0, 8), (const, 0x30, 8) | inferred |
| 132 | 0x7e8a84 | *((unique, 0x10000427, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0x10000427, 8), (register, 0x4020, 1) | exact |
| 133 | 0x7e8a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x7e8a84 | (unique, 0x10000183, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7e8a84 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7e8a84 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7e8a84 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 4)) | (unique, 0x100005af, 8) | (unique, 0x10000344, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7e8a88 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 139 | 0x7e8a88 | (unique, 0x1000018b, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7e8a88 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7e8a88 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7e8a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b7, 8), (const, 0x1, 8) | inferred |
| 143 | 0x7e8a88 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 4)) | (unique, 0x100005b7, 8) | (unique, 0x1000042f, 8), (const, 0x0, 4) | inferred |
| 144 | 0x7e8a8c | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 145 | 0x7e8a8c | (unique, 0x1000019b, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x1000019b, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 146 | 0x7e8a8c | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7e8a8c | (unique, 0x1000043f, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7e8a8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bf, 8), (const, 0x2, 8) | inferred |
| 149 | 0x7e8a8c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 4)) | (unique, 0x100005bf, 8) | (unique, 0x1000043f, 8), (const, 0x0, 4) | inferred |
| 150 | 0x7e8a90 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 151 | 0x7e8a90 | (unique, 0x100001ab, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100001ab, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 152 | 0x7e8a90 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7e8a90 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7e8a90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c7, 8), (const, 0x3, 8) | inferred |
| 155 | 0x7e8a90 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 4)) | (unique, 0x100005c7, 8) | (unique, 0x1000044f, 8), (const, 0x0, 4) | inferred |
| 156 | 0x7e8a94 | *((unique, 0xbe00, 8)) = (stack, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x8, 2) | exact |
| 157 | 0x7e8a94 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d0, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0xe, 8) | inferred |
| 158 | 0x7e8a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x7e8a98 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7e8a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7e8a9c | (unique, 0x23700, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 162 | 0x7e8aa0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 163 | 0x7e8aa0 | (unique, 0x100001db, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x100001db, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7e8aa0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7e8aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 166 | 0x7e8aa4 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7e8aa4 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7e8aa4 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7e8aa4 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x4, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7e8aa4 | (unique, 0x100004d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d7, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 171 | 0x7e8aa4 | (unique, 0x100004db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004db, 4) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 172 | 0x7e8aa8 | *((unique, 0x100004ef, 8)) = (unique, 0x100004d7, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x100004d7, 4) | exact |
| 173 | 0x7e8aa8 | (unique, 0x100004df, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x100004df, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 174 | 0x7e8aa8 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7e8aa8 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7e8aa8 | (unique, 0x100004f7, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x100004f7, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 177 | 0x7e8aa8 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7e8aa8 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x4, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7e8aa8 | *((unique, 0x10000507, 8)) = (unique, 0x100004db, 4) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x100004db, 4) | exact |
| 180 | 0x7e8aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7e8aac | (unique, 0x10000203, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7e8aac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7e8ab0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 184 | 0x7e8ab0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 185 | 0x7e8ab0 | (unique, 0x10000213, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 186 | 0x7e8ab0 | (unique, 0x10000223, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x10000223, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 187 | 0x7e8ab0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7e8ab0 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7e8ab0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000039c, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7e8ab0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 191 | 0x7e8ab4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 192 | 0x7e8ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 193 | 0x7e8ab4 | (unique, 0x1000023b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7e8ab4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7e8ab8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 196 | 0x7e8ab8 | (unique, 0x10000243, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x10000243, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 197 | 0x7e8ab8 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7e8ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | inferred |
| 199 | 0x7e8abc | (unique, 0x1000050f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7e8abc | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7e8abc | (unique, 0x1000051f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7e8abc | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x4, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | inferred |
| 203 | 0x7e8abc | (unique, 0x1000052f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052f, 4) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 204 | 0x7e8abc | (unique, 0x10000533, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000533, 4) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 205 | 0x7e8ac0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 206 | 0x7e8ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x28, 8) | inferred |
| 207 | 0x7e8ac4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 208 | 0x7e8ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7e8ac8 | *((unique, 0x1000026b, 8)) = (register, 0x4098, 2) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x4098, 2) | exact |
| 210 | 0x7e8ac8 | (unique, 0x1000026b, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7e8acc | *((unique, 0x10000547, 8)) = (unique, 0x1000052f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000547, 8), (unique, 0x1000052f, 4) | exact |
| 212 | 0x7e8acc | (unique, 0x10000537, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x10000537, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x7e8acc | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7e8acc | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7e8acc | (unique, 0x1000054f, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x1000054f, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 216 | 0x7e8acc | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7e8acc | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x4, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | inferred |
| 218 | 0x7e8acc | *((unique, 0x1000055f, 8)) = (unique, 0x10000533, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000533, 4) | exact |
| 219 | 0x7e8ad4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 220 | 0x7e8ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 221 | 0x7e8ad4 | (unique, 0x1000028b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7e8ad4 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7e8ad8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x7e8ad8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x7e8ad8 | (unique, 0x10000293, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x10000293, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 226 | 0x7e8ad8 | (unique, 0x100002a3, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x100002a3, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 227 | 0x7e8ad8 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7e8ad8 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7e8ad8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dc, 8), (const, 0x4, 8) | inferred |
| 230 | 0x7e8ad8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ec, 8), (const, 0x8, 8) | inferred |
| 231 | 0x7e8adc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 232 | 0x7e8adc | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x2, 8) | inferred |
| 233 | 0x7e8ae4 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 234 | 0x7e8ae8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x7e8aec | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x7e8af0 | *((unique, 0xbe00, 8)) = (stack, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | exact |
| 237 | 0x7e8af0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d0, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 238 | 0x7e8af4 | *((unique, 0x100003fc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (register, 0x5020, 4) | exact |
| 239 | 0x7e8af4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 240 | 0x7e8af4 | (unique, 0xef00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 241 | 0x7e8af4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7e8af4 | (unique, 0x100002d3, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x100002d3, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x7e8af4 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7e8af4 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7e8af4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000404, 8), (const, 0x4, 8) | inferred |
| 246 | 0x7e8af8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 247 | 0x7e8af8 | (unique, 0x100002e3, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1c, 8)) | (unique, 0x100002e3, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | inferred |
| 248 | 0x7e8af8 | (unique, 0x10000414, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7e8af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000414, 8), (const, 0x8, 8) | inferred |
| 250 | 0x7e8afc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x7e8b00 | (register, 0x4000, 8) = copy((register, 0x40d0, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8) | inferred |
| 252 | 0x7e8b00 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 253 | 0x7e8b2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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
| 0 | nPeriod | typedef uint16 word | parameter | 0 | 0 | 0 |
| 8 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7e88c8\n0x7e8954"]
    BB1["Block 1\n0x7e8958\n0x7e895c"]
    BB2["Block 2\n0x7e8960\n0x7e8968"]
    BB3["Block 3\n0x7e89ac\n0x7e89b4"]
    BB4["Block 4\n0x7e89b8\n0x7e89c8"]
    BB5["Block 5\n0x7e89cc\n0x7e8a1c"]
    BB6["Block 6\n0x7e8a20\n0x7e8a30"]
    BB7["Block 7\n0x7e8a30\n0x7e8a30"]
    BB8["Block 8\n0x7e896c\n0x7e8978"]
    BB9["Block 9\n0x7e897c\n0x7e8988"]
    BB10["Block 10\n0x7e898c\n0x7e8994"]
    BB11["Block 11\n0x7e8a38\n0x7e8a38"]
    BB12["Block 12\n0x7e8998\n0x7e89a4"]
    BB13["Block 13\n0x7e8a3c\n0x7e8a40"]
    BB14["Block 14\n0x7e8a44\n0x7e8a50"]
    BB15["Block 15\n0x7e8a54\n0x7e8a54"]
    BB16["Block 16\n0x7e8a58\n0x7e8a60"]
    BB17["Block 17\n0x7e8a64\n0x7e8a64"]
    BB18["Block 18\n0x7e8a68\n0x7e8a70"]
    BB19["Block 19\n0x7e8a74\n0x7e8a74"]
    BB20["Block 20\n0x7e8a78\n0x7e8a7c"]
    BB21["Block 21\n0x7e8a80\n0x7e8afc"]
    BB22["Block 22\n0x7e8b00\n0x7e8b2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e88c8 | 0x7e8954 | 0 | 1 |
| 1 | 0x7e8958 | 0x7e895c | 2 | 2 |
| 2 | 0x7e8960 | 0x7e8968 | 1 | 2 |
| 3 | 0x7e89ac | 0x7e89b4 | 1 | 2 |
| 4 | 0x7e89b8 | 0x7e89c8 | 1 | 2 |
| 5 | 0x7e89cc | 0x7e8a1c | 1 | 2 |
| 6 | 0x7e8a20 | 0x7e8a30 | 1 | 2 |
| 7 | 0x7e8a30 | 0x7e8a30 | 1 | 1 |
| 8 | 0x7e896c | 0x7e8978 | 2 | 2 |
| 9 | 0x7e897c | 0x7e8988 | 1 | 1 |
| 10 | 0x7e898c | 0x7e8994 | 2 | 2 |
| 11 | 0x7e8a38 | 0x7e8a38 | 1 | 2 |
| 12 | 0x7e8998 | 0x7e89a4 | 1 | 2 |
| 13 | 0x7e8a3c | 0x7e8a40 | 2 | 1 |
| 14 | 0x7e8a44 | 0x7e8a50 | 2 | 2 |
| 15 | 0x7e8a54 | 0x7e8a54 | 1 | 2 |
| 16 | 0x7e8a58 | 0x7e8a60 | 1 | 2 |
| 17 | 0x7e8a64 | 0x7e8a64 | 2 | 1 |
| 18 | 0x7e8a68 | 0x7e8a70 | 3 | 2 |
| 19 | 0x7e8a74 | 0x7e8a74 | 1 | 2 |
| 20 | 0x7e8a78 | 0x7e8a7c | 1 | 1 |
| 21 | 0x7e8a80 | 0x7e8afc | 7 | 1 |
| 22 | 0x7e8b00 | 0x7e8b2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7e88c8\n0x7e8957"]
    BB1["Block 1\n0x7e8958\n0x7e895f"]
    BB2["Block 2\n0x7e8960\n0x7e896b"]
    BB3["Block 3\n0x7e896c\n0x7e897b"]
    BB4["Block 4\n0x7e897c\n0x7e898b"]
    BB5["Block 5\n0x7e898c\n0x7e8997"]
    BB6["Block 6\n0x7e8998\n0x7e89a7"]
    BB7["Block 7\n0x7e89a8\n0x7e89ab"]
    BB8["Block 8\n0x7e89ac\n0x7e89b7"]
    BB9["Block 9\n0x7e89b8\n0x7e89cb"]
    BB10["Block 10\n0x7e89cc\n0x7e8a1f"]
    BB11["Block 11\n0x7e8a20\n0x7e8a37"]
    BB12["Block 12\n0x7e8a38\n0x7e8a3b"]
    BB13["Block 13\n0x7e8a3c\n0x7e8a43"]
    BB14["Block 14\n0x7e8a44\n0x7e8a53"]
    BB15["Block 15\n0x7e8a54\n0x7e8a57"]
    BB16["Block 16\n0x7e8a58\n0x7e8a63"]
    BB17["Block 17\n0x7e8a64\n0x7e8a67"]
    BB18["Block 18\n0x7e8a68\n0x7e8a73"]
    BB19["Block 19\n0x7e8a74\n0x7e8a77"]
    BB20["Block 20\n0x7e8a78\n0x7e8a7f"]
    BB21["Block 21\n0x7e8a80\n0x7e8aff"]
    BB22["Block 22\n0x7e8b00\n0x7e8b2f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e88c8 | 0x7e8957 | 36 |
| 1 | 0x7e8958 | 0x7e895f | 2 |
| 2 | 0x7e8960 | 0x7e896b | 3 |
| 3 | 0x7e896c | 0x7e897b | 4 |
| 4 | 0x7e897c | 0x7e898b | 4 |
| 5 | 0x7e898c | 0x7e8997 | 3 |
| 6 | 0x7e8998 | 0x7e89a7 | 4 |
| 7 | 0x7e89a8 | 0x7e89ab | 1 |
| 8 | 0x7e89ac | 0x7e89b7 | 3 |
| 9 | 0x7e89b8 | 0x7e89cb | 5 |
| 10 | 0x7e89cc | 0x7e8a1f | 21 |
| 11 | 0x7e8a20 | 0x7e8a37 | 6 |
| 12 | 0x7e8a38 | 0x7e8a3b | 1 |
| 13 | 0x7e8a3c | 0x7e8a43 | 2 |
| 14 | 0x7e8a44 | 0x7e8a53 | 4 |
| 15 | 0x7e8a54 | 0x7e8a57 | 1 |
| 16 | 0x7e8a58 | 0x7e8a63 | 3 |
| 17 | 0x7e8a64 | 0x7e8a67 | 1 |
| 18 | 0x7e8a68 | 0x7e8a73 | 3 |
| 19 | 0x7e8a74 | 0x7e8a77 | 1 |
| 20 | 0x7e8a78 | 0x7e8a7f | 2 |
| 21 | 0x7e8a80 | 0x7e8aff | 32 |
| 22 | 0x7e8b00 | 0x7e8b2f | 12 |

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
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 1 | 21 |
| 1 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPosition | CVector * |
| parameter | nType | typedef uint16 word |
| parameter | fSize | float |
| parameter | pointDir | CVector * |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |
| parameter | nRotRate | typedef int16 sword |
| parameter | nIdentifier | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000427, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004ef, 8) |
| global_write | addr: (unique, 0x10000507, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0x10000547, 8) |
| global_write | addr: (unique, 0x1000055f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceMarker["PlaceMarker"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> PlaceMarker
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    PlaceMarker -->|"call"| FindPlayerCentreOfWorld_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PlaceMarker -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PlaceMarker -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PlaceMarker -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PlaceMarker -->|"call"| FindPlayerCoors_callee
    Normalise_callee["Normalise"]
    PlaceMarker -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `CCheckpoints` | `0x324e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x7e892c` | No | Yes | FindPlayerCentreOfWorld |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e89d0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e89e0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e89f0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e8a00` | No | Yes | FindPlayerCoors |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e8afc` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437e8` | — | — | DATA | No | Yes |
| `0x324e7c` | CCheckpoints::PlaceMarker | CCheckpoints | COMPUTED_CALL | Yes | Yes |
| `0x886d10` | — | — | INDIRECTION | No | Yes |
| `0x90c870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCheckpoints::PlaceMarker | CCheckpoints | WRITE | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

