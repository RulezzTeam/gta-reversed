# Function: `AddFurniture`

> **Qualified Name:** `FurnitureSubGroup_c::AddFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6627e4` |
| **Signature** | `bool8 AddFurniture(FurnitureSubGroup_c * this, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FurnitureSubGroup_c` |
| **Class** | `FurnitureSubGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6627e4` .. `0x6628db` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:616
DWARF DIE: c40860
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AddFurniture(FurnitureSubGroup_c * this, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6627e4
 * Qualified namespace: FurnitureSubGroup_c
 * Class / struct (namespace): FurnitureSubGroup_c
 * Signature: bool8 AddFurniture(FurnitureSubGroup_c * this, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: ulong | ulong
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* InteriorInit_overlay.cpp:616
   DWARF DIE: c40860
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AddFurniture(FurnitureSubGroup_c * this, uint16 modelIndex, int16
   refId, uint8 minRating, uint8 maxRating, uint8 maxAngle) */

bool8 __thiscall
FurnitureSubGroup_c::AddFurniture
          (FurnitureSubGroup_c *this,uint16 modelIndex,int16 refId,uint8 minRating,uint8 maxRating,
          uint8 maxAngle)

{
  ulong uVar1;
  CColModel *pCVar2;
  CBaseModelInfo *pCVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar1 = (ulong)g_currFurnitureId;
  if (uVar1 < 0x100) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Furniture_c * pFurn@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: Int32 castWidthF@[???]
                       Unresolved local var: Int32 castDepthF@[???]
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Unresolved local var: float objWidthF@[???]
                       Unresolved local var: float objDepthF@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    g_currFurnitureId = g_currFurnitureId + 1;
    pCVar3 = CModelInfo::ms_modelInfoPtrs[modelIndex];
    g_furnitureStore[uVar1].m_modelIndex = modelIndex;
    g_furnitureStore[uVar1].m_refId = refId;
    pCVar2 = pCVar3->m_pColModel;
    if (this->m_isStealable == '\0') {
      uVar6 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      uVar9 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      fVar5 = (float)uVar6 + 0.5;
      fVar8 = (float)uVar9 + 0.5;
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Unresolved local var: float objWidthF@[???]
                       Unresolved local var: float objDepthF@[???]
                       Unresolved local var: Int32 castWidthF@[???]
                       Unresolved local var: Int32 castDepthF@[???] */
      uVar4 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      uVar7 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      uVar10 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      uVar11 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      fVar5 = (float)uVar10 - (float)uVar4;
      fVar8 = (float)uVar11 - (float)uVar7;
    }
    g_furnitureStore[uVar1].m_ratingMin = minRating;
    g_furnitureStore[uVar1].m_ratingMax = maxRating;
    g_furnitureStore[uVar1].m_maxAngle = maxAngle;
    g_furnitureStore[uVar1].m_width = (0.02 <= fVar5 - (float)(int)fVar5) + (char)(int)fVar5;
    g_furnitureStore[uVar1].m_depth = (0.02 <= fVar8 - (float)(int)fVar8) + (char)(int)fVar8;
    g_furnitureStore[uVar1].m_onWindowTile = this->m_onWindowTile;
    g_furnitureStore[uVar1].m_isTall = this->m_isTall;
    g_furnitureStore[uVar1].m_isStealable = this->m_isStealable;
    List_c::AddItem(&this->m_furnitureList,&g_furnitureStore[uVar1].super_ListItem_c);
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6627ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd2a580, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6627f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Unsigned integer less-than (<) |
| 2 | `0x6627f4` | **CBRANCH** | `` | `(ram, 0x662840, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x662808` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd2a580, 2), (const, 0x1, 2)` | Integer addition |
| 4 | `0x66280c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x662814` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x662814` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x662814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x66281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 9 | `0x66281c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(unique, 0x74a00, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x66281c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66281c` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x66281c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x662820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 14 | `0x662820` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x662820` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x662820` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x662820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x662824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x662824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x662828` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x662828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66282c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x66282c` | **CBRANCH** | `` | `(ram, 0x662848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x662830` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x662830` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x662830` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x662830` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x662830` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x662830` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662830` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x662830` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x662830` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x662830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 34 | `0x662830` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 35 | `0x662834` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x662834` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x662834` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x662834` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x662834` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x662834` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x662834` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x662834` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x662834` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x662834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 45 | `0x662834` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 46 | `0x662838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4)` | Floating-point subtraction |
| 47 | `0x662838` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000358, 4), (unique, 0x1000035c, 4)` | Floating-point subtraction |
| 48 | `0x662838` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 49 | `0x662838` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 50 | `0x662838` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 51 | `0x662838` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 52 | `0x66283c` | **BRANCH** | `` | `(ram, 0x662854, 1)` | Unconditional jump to target address |
| 53 | `0x662844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x662844` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x662844` | **COPY** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2)` | Direct copy/assignment of a value |
| 56 | `0x662848` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x662848` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x662848` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x662848` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x662848` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x662848` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x662848` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x662848` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x662848` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x662848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 66 | `0x662848` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 67 | `0x662850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000348, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 68 | `0x662850` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x1000034c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 69 | `0x662850` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 70 | `0x662850` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 71 | `0x662854` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x662854` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x66285c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x662864` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x662864` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x662868` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 77 | `0x66286c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5004, 4)` | P-code operation |
| 78 | `0x662874` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x662878` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 80 | `0x66287c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5004, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 81 | `0x662884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 82 | `0x662884` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x662884` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x662884` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x662884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017e, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x662888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 87 | `0x662888` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x662888` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x662888` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x662888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018e, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 92 | `0x66288c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x66288c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66288c` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x66288c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019e, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x662890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 97 | `0x662898` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 98 | `0x66289c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x100, 1), (unique, 0x1000001c, 1)` | Integer addition |
| 99 | `0x6628a4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x100, 1), (unique, 0x1000001e, 1)` | Integer addition |
| 100 | `0x6628a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 101 | `0x6628a8` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x6628a8` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6628a8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6628a8` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6628a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6628ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 107 | `0x6628ac` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x6628ac` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6628ac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6628ac` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6628ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001be, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6628b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x6628b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6628b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 115 | `0x6628b4` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6628b4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6628b4` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6628b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6628b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x6628b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6628bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 122 | `0x6628bc` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6628bc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6628bc` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6628bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6628c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x6628c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6628c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6628c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 130 | `0x6628c8` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6628c8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6628c8` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6628c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ee, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6628cc` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000360, 8)` | Direct function call |
| 135 | `0x6628cc` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6628cc` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x6628d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x6628d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x6628d8` | **COPY** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minRating | (register, 0x4018, 1) | ? | — | 132 | 132 | 0 |
| refId | (register, 0x4010, 2) | ? | — | 55 | 55 | 0 |
| maxAngle | (register, 0x4028, 1) | ? | — | 138 | 138 | 0 |
| maxRating | (register, 0x4020, 1) | ? | — | 135 | 135 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 5 | 538 | 533 |
| this | (register, 0x4000, 8) | ? | — | 506 | 518 | 12 |
| uVar4 | (register, 0x5000, 4) | ? | — | 568 | 595 | 27 |
| fVar5 | (register, 0x5000, 4) | ? | — | 86 | 420 | 334 |
| fVar5 | (register, 0x5000, 4) | ? | — | 73 | 420 | 347 |
| fVar5 | (register, 0x5000, 4) | ? | — | 233 | 420 | 187 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 60 | 546 | 486 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 41 | 541 | 500 |
| fVar8 | (register, 0x5004, 4) | ? | — | 106 | 421 | 315 |
| fVar8 | (register, 0x5004, 4) | ? | — | 74 | 421 | 347 |
| fVar8 | (register, 0x5004, 4) | ? | — | 234 | 421 | 187 |
| uVar9 | (register, 0x5004, 4) | ? | — | 591 | 593 | 2 |
| uVar6 | (register, 0x5000, 4) | ? | — | 590 | 592 | 2 |
| uVar7 | (register, 0x5004, 4) | ? | — | 569 | 597 | 28 |
| modelIndex | (register, 0x4008, 2) | ? | — | 33 | 52 | 19 |
| uVar10 | (register, 0x5020, 4) | ? | — | 579 | 594 | 15 |
| uVar11 | (register, 0x5024, 4) | ? | — | 580 | 596 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minRating | typedef uint8 uchar | 1 |
| refId | typedef int16 sword | 1 |
| maxAngle | typedef uint8 uchar | 1 |
| maxRating | typedef uint8 uchar | 1 |
| this | FurnitureSubGroup_c * | 1 |
| modelIndex | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x662854 | TRUNC@0x66285c, FLOAT_SUB@0x662874 |
| fVar8 | (register, 0x5004, 4) | 0x662854 | TRUNC@0x66286c, FLOAT_SUB@0x66287c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 56

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6627e4 | — |
| block_1 | BlockNode | B1 | 0x662840 | — |
| block_2 | BlockNode | B2 | 0x6627f8 | — |
| block_3 | BlockNode | B3 | 0x662848 | — |
| block_4 | BlockNode | B4 | 0x662830 | — |
| block_5 | BlockNode | B5 | 0x662854 | — |
| stmt_0 | StmtNode | assignment | 0x6627ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd2a580, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6627f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6627f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x662840, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x662808 | 3 |
| expr_7 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd2a580, 2), (const, 0x1, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x66280c | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | load | 0x662814 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x662814 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x662814 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | store | 0x66281c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x66281c | 9 |
| expr_19 | ExprNode | (ram, 0xd2a580, 2) (unique, 0x74a00, 2), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66281c | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66281c | 11 |
| expr_23 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x66281c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015e, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x662820 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x662820 | 14 |
| expr_29 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x662820 | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662820 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x662820 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016e, 8), (const, 0x12, 8) | — | — |
| stmt_36 | StmtNode | load | 0x662824 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x662824 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x662828 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x662828 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66282c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x66282c | 23 |
| expr_47 | ExprNode | None (ram, 0x662848, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x662830 | 24 |
| expr_49 | ExprNode | (unique, 0x10000207, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662830 | 25 |
| expr_51 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x662830 | 26 |
| expr_53 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x662830 | 27 |
| expr_55 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x662830 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662830 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x662830 | 30 |
| expr_61 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x662830 | 31 |
| expr_63 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x662830 | 32 |
| expr_65 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x662830 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x662830 | 34 |
| expr_69 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x662834 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x662834 | 36 |
| expr_73 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x662834 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x662834 | 38 |
| expr_77 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x662834 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662834 | 40 |
| expr_81 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x662834 | 41 |
| expr_83 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662834 | 42 |
| expr_85 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x662834 | 43 |
| expr_87 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x662834 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x662834 | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x662838 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (unique, 0x10000350, 4), (unique, 0x10000354, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x662838 | 47 |
| expr_95 | ExprNode | (register, 0x5004, 4) (unique, 0x10000358, 4), (unique, 0x1000035c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x662838 | 48 |
| expr_97 | ExprNode | (unique, 0x10000350, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x662838 | 49 |
| expr_99 | ExprNode | (unique, 0x10000354, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x662838 | 50 |
| expr_101 | ExprNode | (unique, 0x10000358, 4) (register, 0x5024, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x662838 | 51 |
| expr_103 | ExprNode | (unique, 0x1000035c, 4) (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x66283c | 52 |
| expr_105 | ExprNode | None (ram, 0x662854, 1) | — | — |
| stmt_106 | StmtNode | return | 0x662844 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x662844 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x662844 | 55 |
| expr_111 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x662848 | 56 |
| expr_113 | ExprNode | (unique, 0x10000227, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x662848 | 57 |
| expr_115 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x662848 | 58 |
| expr_117 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x662848 | 59 |
| expr_119 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x662848 | 60 |
| expr_121 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x662848 | 61 |
| expr_123 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x662848 | 62 |
| expr_125 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x662848 | 63 |
| expr_127 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x662848 | 64 |
| expr_129 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x662848 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_132 | StmtNode | load | 0x662848 | 66 |
| expr_133 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x662850 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x10000348, 4), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x662850 | 68 |
| expr_137 | ExprNode | (register, 0x5004, 4) (unique, 0x1000034c, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x662850 | 69 |
| expr_139 | ExprNode | (unique, 0x10000348, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x662850 | 70 |
| expr_141 | ExprNode | (unique, 0x1000034c, 4) (register, 0x5004, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x662854 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x662854 | 72 |
| expr_145 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66285c | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x662864 | 74 |
| expr_149 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x662864 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x662868 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x4050, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66286c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x5004, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x662874 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x662878 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66287c | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5004, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | store | 0x662884 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x662884 | 82 |
| expr_165 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x662884 | 83 |
| expr_167 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x662884 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x662884 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017e, 8), (const, 0x16, 8) | — | — |
| stmt_172 | StmtNode | store | 0x662888 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x662888 | 87 |
| expr_175 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x662888 | 88 |
| expr_177 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x662888 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x662888 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018e, 8), (const, 0x17, 8) | — | — |
| stmt_182 | StmtNode | store | 0x66288c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x66288c | 92 |
| expr_185 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x8a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66288c | 93 |
| expr_187 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66288c | 94 |
| expr_189 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000c6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x66288c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019e, 8), (const, 0x1b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x662890 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x3ca3d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x662898 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (const, 0x3ca3d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66289c | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (register, 0x100, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6628a4 | 99 |
| expr_199 | ExprNode | (unique, 0x74700, 1) (register, 0x100, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_200 | StmtNode | store | 0x6628a8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6628a8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000001c, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6628a8 | 102 |
| expr_205 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xb7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6628a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6628a8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x6628a8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ae, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6628ac | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6628ac | 107 |
| expr_215 | ExprNode | (unique, 0x1000001e, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6628ac | 108 |
| expr_217 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xba, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6628ac | 109 |
| expr_219 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6628ac | 110 |
| expr_221 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000066, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x6628ac | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001be, 8), (const, 0x15, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6628b0 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6628b0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6628b4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6628b4 | 115 |
| expr_231 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6628b4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6628b4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x6628b4 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ce, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6628b8 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6628b8 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6628bc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6628bc | 122 |
| expr_245 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xc6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6628bc | 123 |
| expr_247 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6628bc | 124 |
| expr_249 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x6628bc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x19, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6628c0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6628c0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6628c4 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6628c8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6628c8 | 130 |
| expr_261 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xd3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6628c8 | 131 |
| expr_263 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6628c8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000b6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x6628c8 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ee, 8), (const, 0x1a, 8) | — | — |
| stmt_268 | StmtNode | call | 0x6628cc | 134 |
| expr_269 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000360, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6628cc | 135 |
| expr_271 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xd5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6628cc | 136 |
| expr_273 | ExprNode | (unique, 0x10000360, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | return | 0x6628d8 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6628d8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6628d8 | 139 |
| expr_279 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6627ec | (register, 0x4040, 8) = int_zext((ram, 0xd2a580, 2)) | (register, 0x4040, 8) | (ram, 0xd2a580, 2) | inferred |
| 1 | 0x6627f4 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 2 | 0x6627f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x662840, 1) |  | (ram, 0x662840, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x662808 | (unique, 0x74a00, 2) = (ram, 0xd2a580, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd2a580, 2), (const, 0x1, 2) | exact |
| 4 | 0x66280c | (register, 0x4060, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4060, 8) | (register, 0x4008, 2) | inferred |
| 5 | 0x662814 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x662814 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x662814 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 8 | 0x66281c | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 9 | 0x66281c | (ram, 0xd2a580, 2) = indirect((unique, 0x74a00, 2), (const, 0x34, 4)) | (ram, 0xd2a580, 2) | (unique, 0x74a00, 2), (const, 0x34, 4) | inferred |
| 10 | 0x66281c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 11 | 0x66281c | (unique, 0x1000015e, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x66281c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 13 | 0x662820 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 14 | 0x662820 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x37, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x37, 4) | inferred |
| 15 | 0x662820 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 16 | 0x662820 | (unique, 0x1000016e, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x662820 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016e, 8), (const, 0x12, 8) | inferred |
| 18 | 0x662824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x662824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 20 | 0x662828 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x662828 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 22 | 0x66282c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x66282c | if ((unique, 0x31500, 1)) goto (ram, 0x662848, 1) |  | (ram, 0x662848, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x662830 | (unique, 0x10000207, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x662830 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 26 | 0x662830 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 27 | 0x662830 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 28 | 0x662830 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 29 | 0x662830 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 30 | 0x662830 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x662830 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x662830 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x662830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 34 | 0x662830 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 35 | 0x662834 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x662834 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 37 | 0x662834 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0xc, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0xc, 8) | inferred |
| 38 | 0x662834 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x662834 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x662834 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x662834 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0xc, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0xc, 8) | inferred |
| 42 | 0x662834 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x662834 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 44 | 0x662834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 45 | 0x662834 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 46 | 0x662838 | (register, 0x5000, 4) = float_sub((unique, 0x10000350, 4), (unique, 0x10000354, 4)) | (register, 0x5000, 4) | (unique, 0x10000350, 4), (unique, 0x10000354, 4) | inferred |
| 47 | 0x662838 | (register, 0x5004, 4) = float_sub((unique, 0x10000358, 4), (unique, 0x1000035c, 4)) | (register, 0x5004, 4) | (unique, 0x10000358, 4), (unique, 0x1000035c, 4) | inferred |
| 48 | 0x662838 | (unique, 0x10000350, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000350, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x662838 | (unique, 0x10000354, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000354, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x662838 | (unique, 0x10000358, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000358, 4) | (register, 0x5024, 4) | inferred |
| 51 | 0x662838 | (unique, 0x1000035c, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000035c, 4) | (register, 0x5004, 4) | inferred |
| 52 | 0x66283c | branch((ram, 0x662854, 1)) |  | (ram, 0x662854, 1) | inferred |
| 53 | 0x662844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x662844 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x662844 | (ram, 0xd2a580, 2) = copy((ram, 0xd2a580, 2)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2) | inferred |
| 56 | 0x662848 | (unique, 0x10000227, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 57 | 0x662848 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 58 | 0x662848 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0xc, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0xc, 8) | inferred |
| 59 | 0x662848 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 60 | 0x662848 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 61 | 0x662848 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 62 | 0x662848 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0xc, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0xc, 8) | inferred |
| 63 | 0x662848 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 64 | 0x662848 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x4, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x4, 8) | inferred |
| 65 | 0x662848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 66 | 0x662848 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 67 | 0x662850 | (register, 0x5000, 4) = float_add((unique, 0x10000348, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000348, 4), (const, 0x3f000000, 4) | inferred |
| 68 | 0x662850 | (register, 0x5004, 4) = float_add((unique, 0x1000034c, 4), (const, 0x3f000000, 4)) | (register, 0x5004, 4) | (unique, 0x1000034c, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x662850 | (unique, 0x10000348, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000348, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x662850 | (unique, 0x1000034c, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000034c, 4) | (register, 0x5004, 4) | inferred |
| 71 | 0x662854 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x662854 | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 73 | 0x66285c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x662864 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 75 | 0x662864 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 76 | 0x662868 | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 77 | 0x66286c | (register, 0x4040, 4) = trunc((register, 0x5004, 4)) | (register, 0x4040, 4) | (register, 0x5004, 4) | inferred |
| 78 | 0x662874 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x662878 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 80 | 0x66287c | (register, 0x5020, 4) = float_sub((register, 0x5004, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5004, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x662884 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 82 | 0x662884 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x84, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x84, 4) | inferred |
| 83 | 0x662884 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 84 | 0x662884 | (unique, 0x1000017e, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 85 | 0x662884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017e, 8), (const, 0x16, 8) | inferred |
| 86 | 0x662888 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 87 | 0x662888 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x87, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x87, 4) | inferred |
| 88 | 0x662888 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 89 | 0x662888 | (unique, 0x1000018e, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 90 | 0x662888 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018e, 8), (const, 0x17, 8) | inferred |
| 91 | 0x66288c | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 92 | 0x66288c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x8a, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x8a, 4) | inferred |
| 93 | 0x66288c | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 94 | 0x66288c | (unique, 0x1000019e, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 95 | 0x66288c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019e, 8), (const, 0x1b, 8) | inferred |
| 96 | 0x662890 | (register, 0x100, 1) = float_lessequal((const, 0x3ca3d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3ca3d70a, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x662898 | (register, 0x100, 1) = float_lessequal((const, 0x3ca3d70a, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3ca3d70a, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x66289c | (unique, 0x74700, 1) = (register, 0x100, 1) + (unique, 0x1000001c, 1) | (unique, 0x74700, 1) | (register, 0x100, 1), (unique, 0x1000001c, 1) | exact |
| 99 | 0x6628a4 | (unique, 0x74700, 1) = (register, 0x100, 1) + (unique, 0x1000001e, 1) | (unique, 0x74700, 1) | (register, 0x100, 1), (unique, 0x1000001e, 1) | exact |
| 100 | 0x6628a8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 101 | 0x6628a8 | (unique, 0x1000001c, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 102 | 0x6628a8 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xb7, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xb7, 4) | inferred |
| 103 | 0x6628a8 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 104 | 0x6628a8 | (unique, 0x100001ae, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6628a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ae, 8), (const, 0x14, 8) | inferred |
| 106 | 0x6628ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 107 | 0x6628ac | (unique, 0x1000001e, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000001e, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 108 | 0x6628ac | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xba, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xba, 4) | inferred |
| 109 | 0x6628ac | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 110 | 0x6628ac | (unique, 0x100001be, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 111 | 0x6628ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001be, 8), (const, 0x15, 8) | inferred |
| 112 | 0x6628b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x6628b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 114 | 0x6628b4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 115 | 0x6628b4 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xc0, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xc0, 4) | inferred |
| 116 | 0x6628b4 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 117 | 0x6628b4 | (unique, 0x100001ce, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 118 | 0x6628b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (const, 0x18, 8) | inferred |
| 119 | 0x6628b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x6628b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 121 | 0x6628bc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 122 | 0x6628bc | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xc6, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xc6, 4) | inferred |
| 123 | 0x6628bc | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 124 | 0x6628bc | (unique, 0x100001de, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6628bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x19, 8) | inferred |
| 126 | 0x6628c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x6628c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 128 | 0x6628c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6628c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 130 | 0x6628c8 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xd3, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xd3, 4) | inferred |
| 131 | 0x6628c8 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 132 | 0x6628c8 | (unique, 0x100001ee, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 133 | 0x6628c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ee, 8), (const, 0x1a, 8) | inferred |
| 134 | 0x6628cc | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000360, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000360, 8) | inferred |
| 135 | 0x6628cc | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xd5, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xd5, 4) | inferred |
| 136 | 0x6628cc | (unique, 0x10000360, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 137 | 0x6628d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x6628d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x6628d8 | (ram, 0xd2a580, 2) = copy((ram, 0xd2a580, 2)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6627e4\n0x6627f4"]
    BB1["Block 1\n0x662840\n0x662844"]
    BB2["Block 2\n0x6627f8\n0x66282c"]
    BB3["Block 3\n0x662848\n0x662850"]
    BB4["Block 4\n0x662830\n0x66283c"]
    BB5["Block 5\n0x662854\n0x6628d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6627e4 | 0x6627f4 | 0 | 2 |
| 1 | 0x662840 | 0x662844 | 1 | 0 |
| 2 | 0x6627f8 | 0x66282c | 1 | 2 |
| 3 | 0x662848 | 0x662850 | 1 | 1 |
| 4 | 0x662830 | 0x66283c | 1 | 1 |
| 5 | 0x662854 | 0x6628d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6627e4\n0x6627f7"]
    BB1["Block 1\n0x6627f8\n0x66282f"]
    BB2["Block 2\n0x662830\n0x66283f"]
    BB3["Block 3\n0x662840\n0x662847"]
    BB4["Block 4\n0x662848\n0x662853"]
    BB5["Block 5\n0x662854\n0x6628db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6627e4 | 0x6627f7 | 5 |
| 1 | 0x6627f8 | 0x66282f | 14 |
| 2 | 0x662830 | 0x66283f | 4 |
| 3 | 0x662840 | 0x662847 | 2 |
| 4 | 0x662848 | 0x662853 | 3 |
| 5 | 0x662854 | 0x6628db | 34 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minRating | typedef uint8 uchar |
| parameter | refId | typedef int16 sword |
| parameter | maxAngle | typedef uint8 uchar |
| parameter | maxRating | typedef uint8 uchar |
| parameter | this | FurnitureSubGroup_c * |
| parameter | modelIndex | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddFurniture["AddFurniture"]
    AddFurniture_caller["AddFurniture"]
    AddFurniture_caller --> AddFurniture
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> AddFurniture
    AddItem_callee["AddItem"]
    AddFurniture -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFurniture` | `FurnitureGroup_c` | `0x662760` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x6628cc` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b770` | — | — | INDIRECTION | No | Yes |
| `0x8dcdb8` | — | — | DATA | No | Yes |
| `0x6620d4` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6627bc` | FurnitureGroup_c::AddFurniture | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | FurnitureSubGroup_c::AddFurniture | FurnitureSubGroup_c | DATA | Yes | Yes |

## Class Context: `FurnitureSubGroup_c`

```mermaid
classDiagram
    class FurnitureSubGroup_c {
        ListItem_c super_ListItem_c
        int32 m_id
        List_c m_furnitureList
        bool8 m_onWindowTile
        bool8 m_isTall
        GetFurniture()
        GetRandomId()
        AddFurniture()
    }
    note "No inheritance relations found"
```

