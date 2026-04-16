# Function: `AddLodsToRequestList`

> **Qualified Name:** `CStreaming::AddLodsToRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492b6c` |
| **Signature** | `void AddLodsToRequestList(CVector * posn, uint32 reqFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x492b6c` .. `0x492cfb` |

## Function Metadata

**Comment:**

streaming.cpp:1120
DWARF DIE: 485164
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492b6c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void AddLodsToRequestList(CVector * posn, uint32 reqFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ProcessEntitiesInSectorList @ 0x494808 | CStreaming
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPtrList * | CPtrList
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:1120
   DWARF DIE: 485164
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::AddLodsToRequestList(CVector *posn,uint32 reqFlag)

{
  bool bVar1;
  float radius;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CPtrList *list;
  ulong uVar6;
  long lVar7;
  CPtrList *pCVar8;
  float fVar9;
  float MaxX;
  float MinY;
  float fVar10;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 nMiddleX@[???]
                       Unresolved local var: Int32 nMiddleY@[???]
                       Unresolved local var: Int32 nDistX@[???]
                       Unresolved local var: Int32 nDistY@[???]
                       Unresolved local var: int32 visAreaSector@[???] */
  radius = CRenderer::ms_fFarClipPlane;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar10 = (posn->super_RwV3d).x;
  fVar9 = (posn->super_RwV3d).y;
  MaxX = CRenderer::ms_fFarClipPlane + fVar10;
  MinY = fVar9 - CRenderer::ms_fFarClipPlane;
  fVar9 = CRenderer::ms_fFarClipPlane + fVar9;
  iVar2 = (int)(MaxX / 200.0 + 15.0);
  iVar5 = (int)(fVar9 / 200.0 + 15.0);
  if (0x1c < iVar2) {
    iVar2 = 0x1d;
  }
  uVar3 = (uint)(MinY / 200.0 + 15.0);
  if (0x1c < iVar5) {
    iVar5 = 0x1d;
  }
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)uVar3 <= iVar5) {
    fVar10 = fVar10 - radius;
    uVar4 = (uint)(fVar10 / 200.0 + 15.0);
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    pCVar8 = &CWorld::ms_aLodPtrLists[(ulong)uVar4 + (ulong)uVar3 * 0x1e].super_CPtrList;
    uVar6 = (ulong)uVar3;
    do {
      list = pCVar8;
      lVar7 = (ulong)uVar4 - 1;
      if ((int)uVar4 <= iVar2) {
        do {
          ProcessEntitiesInSectorList
                    (list,(posn->super_RwV3d).x,(posn->super_RwV3d).y,fVar10,MinY,MaxX,fVar9,radius,
                     reqFlag);
          lVar7 = lVar7 + 1;
          list = list + 1;
        } while (lVar7 < iVar2);
      }
      pCVar8 = pCVar8 + 0x1e;
      bVar1 = (long)uVar6 < (long)iVar5;
      uVar6 = uVar6 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492b6c` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 1 | `0x492ba8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 2 | `0x492ba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x492ba8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x492ba8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x492ba8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x492ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x492bc4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0xccf8e0, 4), (register, 0x5180, 4)` | Floating-point addition |
| 8 | `0x492bc8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (ram, 0xccf8e0, 4)` | Floating-point subtraction |
| 9 | `0x492bcc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(ram, 0xccf8e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 10 | `0x492bd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x43480000, 4)` | Floating-point division |
| 11 | `0x492bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 12 | `0x492bd8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x492bdc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x43480000, 4)` | Floating-point division |
| 14 | `0x492be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 15 | `0x492be4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x492be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x43480000, 4)` | Floating-point division |
| 17 | `0x492bf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 18 | `0x492bfc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1c, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 19 | `0x492bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x492bfc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 21 | `0x492bfc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x492c04` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x492c0c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1c, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 24 | `0x492c0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x492c0c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 26 | `0x492c0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x492c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 28 | `0x492c14` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000e6, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x492c14` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 30 | `0x492c14` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 31 | `0x492c14` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 32 | `0x492c18` | **CBRANCH** | `` | `(ram, 0x492c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x492c1c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 34 | `0x492c20` | **BRANCH** | `` | `(ram, 0x492c2c, 1)` | Unconditional jump to target address |
| 35 | `0x492c24` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 36 | `0x492c24` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x492c24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x492c28` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 39 | `0x492c2c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x492c2c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x492c34` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000ea, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x492c34` | **CBRANCH** | `` | `(ram, 0x492cd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x492c34` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 44 | `0x492c38` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| 45 | `0x492c3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x43480000, 4)` | Floating-point division |
| 46 | `0x492c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 47 | `0x492c44` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x492c48` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000ee, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 49 | `0x492c48` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 50 | `0x492c48` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 51 | `0x492c48` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 52 | `0x492c4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x2b900, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x492c54` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 54 | `0x492c60` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x2b900, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x492c60` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x1e, 8)` | Integer multiplication |
| 56 | `0x492c60` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 57 | `0x492c6c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x492c70` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x2b900, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x492c74` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x492c78` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x492c78` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x492c78` | **COPY** | `(unique, 0x100000c6, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 63 | `0x492c78` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x492c7c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000c6, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x492c7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x492c7c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x492c7c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x492c80` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000fa, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 69 | `0x492c80` | **CBRANCH** | `` | `(ram, 0x492cc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x492c80` | **COPY** | `(unique, 0x100000be, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 71 | `0x492c80` | **COPY** | `(unique, 0x100000de, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x492c80` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 73 | `0x492c8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 74 | `0x492c8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x492c8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100000b6, 8), (unique, 0x100000be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x492c8c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100000d6, 8), (unique, 0x100000de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x492c8c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x492c8c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x492c8c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x492c8c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x492c8c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x492c8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x492cac` | **CALL** | `` | `(ram, 0x494808, 8), (register, 0x40a8, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 84 | `0x492cac` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x492cac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x492cb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x492cb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x492cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 89 | `0x492cbc` | **CBRANCH** | `` | `(ram, 0x492c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x492cbc` | **COPY** | `(unique, 0x100000b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x492cbc` | **COPY** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x492cc0` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x492cc0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x492cc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x492cc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x492ccc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000fe, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 97 | `0x492ccc` | **CBRANCH** | `` | `(ram, 0x492c7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x492ccc` | **COPY** | `(unique, 0x100000ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x492ccc` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 100 | `0x492cd0` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x492cd0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x492cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x492cf8` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 104 | `0x492cf8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 258 | 500 | 242 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 163 | 500 | 337 |
| iVar2 | (register, 0x4048, 4) | ? | — | 122 | 500 | 378 |
| radius | (unique, 0x100000b2, 4) | ? | — | 222 | 1339 | 1117 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 364 | 365 | 1 |
| list | (unique, 0x100000b6, 8) | ? | — | 672 | 1340 | 668 |
| list | (unique, 0x100000be, 8) | ? | — | 672 | 1341 | 669 |
| list | (register, 0x40a8, 8) | ? | — | 315 | 1333 | 1018 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 220 | 499 | 279 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 181 | 499 | 318 |
| iVar5 | (register, 0x4060, 4) | ? | — | 134 | 499 | 365 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 242 | 1350 | 1108 |
| uVar4 | (register, 0x4048, 4) | ? | — | 237 | 1348 | 1111 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 195 | 1347 | 1152 |
| uVar3 | (register, 0x4048, 4) | ? | — | 175 | 1346 | 1171 |
| fVar9 | (register, 0x5000, 4) | ? | — | 69 | 107 | 38 |
| fVar9 | (register, 0x5160, 4) | ? | — | 107 | 315 | 208 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 697 | 1334 | 637 |
| pCVar8 | (unique, 0x24100, 8) | ? | — | 697 | 1349 | 652 |
| pCVar8 | (register, 0x40e0, 8) | ? | — | 697 | 1341 | 644 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 319 | 1344 | 1025 |
| lVar7 | (unique, 0x100000d6, 8) | ? | — | 693 | 1344 | 651 |
| lVar7 | (unique, 0x100000de, 8) | ? | — | 693 | 1345 | 652 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 319 | 693 | 374 |
| uVar6 | (unique, 0x100000c6, 8) | ? | — | 681 | 1342 | 661 |
| uVar6 | (unique, 0x100000ce, 8) | ? | — | 681 | 1343 | 662 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 353 | 1351 | 998 |
| fVar10 | (register, 0x5180, 4) | ? | — | 222 | 315 | 93 |
| fVar10 | (register, 0x5180, 4) | ? | — | 63 | 222 | 159 |
| MinY | (register, 0x5140, 4) | ? | — | 102 | 315 | 213 |
| MaxX | (register, 0x5120, 4) | ? | — | 97 | 315 | 218 |
| reqFlag | (register, 0x4008, 4) | ? | — | 315 | 315 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 1326 | 1331 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reqFlag | typedef uint32 dword | 1 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x492bfc | INT_SEXT@0x492c6c, INT_SLESSEQUAL@0x492c80 |
| list | (register, 0x40a8, 8) | 0x492c8c | CALL@0x492cac, PTRADD@0x492cb8 |
| iVar5 | (unique, 0x3b200, 4) | 0x492c0c | INT_SLESSEQUAL@0x492c34, INT_SEXT@0x492c74 |
| pCVar8 | (register, 0x40e0, 8) | 0x492c7c | COPY@0x492c80, PTRADD@0x492cc8 |
| lVar7 | (register, 0x40d8, 8) | 0x492c8c | INT_ADD@0x492cb0 |
| uVar6 | (register, 0x40c0, 8) | 0x492c7c | INT_ADD@0x492cc4, CAST@0x492ccc |

### SSA Def-Use Graph

Nodes: 33 | Edges: 87

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492b6c | — |
| block_1 | BlockNode | B1 | 0x492bfc | — |
| block_2 | BlockNode | B2 | 0x492bfc | — |
| block_3 | BlockNode | B3 | 0x492c0c | — |
| block_4 | BlockNode | B4 | 0x492c0c | — |
| block_5 | BlockNode | B5 | 0x492c24 | — |
| block_6 | BlockNode | B6 | 0x492c1c | — |
| block_7 | BlockNode | B7 | 0x492c2c | — |
| block_8 | BlockNode | B8 | 0x492c38 | — |
| block_9 | BlockNode | B9 | 0x492c7c | — |
| block_10 | BlockNode | B10 | 0x492c8c | — |
| block_11 | BlockNode | B11 | 0x492cc0 | — |
| block_12 | BlockNode | B12 | 0x492cd0 | — |
| stmt_0 | StmtNode | assignment | 0x492b6c | 0 |
| expr_1 | ExprNode | (unique, 0x100000b2, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x492ba8 | 1 |
| expr_3 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_4 | StmtNode | load | 0x492ba8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x492ba8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x492ba8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x492ba8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x492ba8 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x492bc4 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (ram, 0xccf8e0, 4), (register, 0x5180, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x492bc8 | 8 |
| expr_17 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x492bcc | 9 |
| expr_19 | ExprNode | (register, 0x5160, 4) (ram, 0xccf8e0, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x492bd0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x43480000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x492bd4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x492bd8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x492bdc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x43480000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x492be0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x492be4 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x492be8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x43480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x492bf0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x492bfc | 18 |
| expr_37 | ExprNode | (unique, 0x3d00, 1) (const, 0x1c, 4), (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x492bfc | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x492bfc | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x492bfc | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x492c04 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x492c0c | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (const, 0x1c, 4), (register, 0x4060, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x492c0c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x492c0c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x1d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x492c0c | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x492c10 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x492c14 | 28 |
| expr_57 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000e6, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x492c14 | 29 |
| expr_59 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x492c14 | 30 |
| expr_61 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x492c14 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e6, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x492c18 | 32 |
| expr_65 | ExprNode | None (ram, 0x492c24, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x492c1c | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x492c20 | 34 |
| expr_69 | ExprNode | None (ram, 0x492c2c, 1) | — | — |
| stmt_70 | StmtNode | call | 0x492c24 | 35 |
| expr_71 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x492c24 | 36 |
| expr_73 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x1b9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x492c24 | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1b9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x492c28 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x492c2c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x492c2c | 40 |
| expr_81 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x492c34 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ea, 4), (unique, 0x3b200, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x492c34 | 42 |
| expr_85 | ExprNode | None (ram, 0x492cd0, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x492c34 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x2b900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x492c38 | 44 |
| expr_89 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x492c3c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x43480000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x492c40 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x492c44 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x492c48 | 48 |
| expr_97 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000ee, 4), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x492c48 | 49 |
| expr_99 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x492c48 | 50 |
| expr_101 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x492c48 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ee, 4) (register, 0x4048, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x492c4c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x2b900, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x492c54 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x492c60 | 54 |
| expr_109 | ExprNode | (unique, 0x83300, 8) (unique, 0x2b900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x492c60 | 55 |
| expr_111 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0x1e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x492c60 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x83700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x492c6c | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x492c70 | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (unique, 0x2b900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x492c74 | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x492c78 | 60 |
| expr_121 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x492c78 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x492c78 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x492c78 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x492c7c | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x492c7c | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x492c7c | 66 |
| expr_133 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x492c7c | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x492c80 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000fa, 4), (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x492c80 | 69 |
| expr_139 | ExprNode | None (ram, 0x492cc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x492c80 | 70 |
| expr_141 | ExprNode | (unique, 0x100000be, 8) (register, 0x40e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x492c80 | 71 |
| expr_143 | ExprNode | (unique, 0x100000de, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x492c80 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fa, 4) (unique, 0x2b900, 4) | — | — |
| stmt_146 | StmtNode | load | 0x492c8c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_148 | StmtNode | load | 0x492c8c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x492c8c | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x492c8c | 76 |
| expr_153 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x492c8c | 77 |
| expr_155 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x492c8c | 78 |
| expr_157 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x492c8c | 79 |
| expr_159 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x492c8c | 80 |
| expr_161 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x492c8c | 81 |
| expr_163 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x492c8c | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | call | 0x492cac | 83 |
| expr_167 | ExprNode | None (ram, 0x494808, 8), (register, 0x40a8, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_168 | StmtNode | assignment | 0x492cac | 84 |
| expr_169 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x13b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x492cac | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x492cb0 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x492cb8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x492cbc | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x492cbc | 89 |
| expr_179 | ExprNode | None (ram, 0x492c8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x492cbc | 90 |
| expr_181 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x492cbc | 91 |
| expr_183 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x492cc0 | 92 |
| expr_185 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x492cc0 | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x492cc4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x492cc8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x492ccc | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000fe, 8), (register, 0x40c8, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x492ccc | 97 |
| expr_195 | ExprNode | None (ram, 0x492c7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x492ccc | 98 |
| expr_197 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x492ccc | 99 |
| expr_199 | ExprNode | (unique, 0x100000fe, 8) (register, 0x40c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x492cd0 | 100 |
| expr_201 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x492cd0 | 101 |
| expr_203 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_204 | StmtNode | return | 0x492cf8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x492cf8 | 103 |
| expr_207 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x492cf8 | 104 |
| expr_209 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x492b6c | (unique, 0x100000b2, 4) = copy((ram, 0xccf8e0, 4)) | (unique, 0x100000b2, 4) | (ram, 0xccf8e0, 4) | inferred |
| 1 | 0x492ba8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 2 | 0x492ba8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x492ba8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x492ba8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x492ba8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x492ba8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 7 | 0x492bc4 | (register, 0x5120, 4) = float_add((ram, 0xccf8e0, 4), (register, 0x5180, 4)) | (register, 0x5120, 4) | (ram, 0xccf8e0, 4), (register, 0x5180, 4) | inferred |
| 8 | 0x492bc8 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (ram, 0xccf8e0, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (ram, 0xccf8e0, 4) | inferred |
| 9 | 0x492bcc | (register, 0x5160, 4) = float_add((ram, 0xccf8e0, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (ram, 0xccf8e0, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x492bd0 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x43480000, 4) | inferred |
| 11 | 0x492bd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 12 | 0x492bd8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x492bdc | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x43480000, 4) | inferred |
| 14 | 0x492be0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 15 | 0x492be4 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x492be8 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x43480000, 4) | inferred |
| 17 | 0x492bf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 18 | 0x492bfc | (unique, 0x3d00, 1) = int_sless((const, 0x1c, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x1c, 4), (register, 0x4048, 4) | inferred |
| 19 | 0x492bfc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 20 | 0x492bfc | (unique, 0x3b200, 4) = copy((const, 0x1d, 4)) | (unique, 0x3b200, 4) | (const, 0x1d, 4) | inferred |
| 21 | 0x492bfc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 22 | 0x492c04 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x492c0c | (unique, 0x3d00, 1) = int_sless((const, 0x1c, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x1c, 4), (register, 0x4060, 4) | inferred |
| 24 | 0x492c0c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x492c0c | (unique, 0x3b200, 4) = copy((const, 0x1d, 4)) | (unique, 0x3b200, 4) | (const, 0x1d, 4) | inferred |
| 26 | 0x492c0c | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x492c10 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 28 | 0x492c14 | (unique, 0x8100, 4) = int_sright((unique, 0x100000e6, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000e6, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x492c14 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 30 | 0x492c14 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 31 | 0x492c14 | (unique, 0x100000e6, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000e6, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x492c18 | if ((register, 0x108, 1)) goto (ram, 0x492c24, 1) |  | (ram, 0x492c24, 1), (register, 0x108, 1) | inferred |
| 33 | 0x492c1c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 34 | 0x492c20 | branch((ram, 0x492c2c, 1)) |  | (ram, 0x492c2c, 1) | inferred |
| 35 | 0x492c24 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 36 | 0x492c24 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1b9, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1b9, 4) | inferred |
| 37 | 0x492c24 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1b9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1b9, 4) | inferred |
| 38 | 0x492c28 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 39 | 0x492c2c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 40 | 0x492c2c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 41 | 0x492c34 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000ea, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ea, 4), (unique, 0x3b200, 4) | inferred |
| 42 | 0x492c34 | if ((unique, 0x2800, 1)) goto (ram, 0x492cd0, 1) |  | (ram, 0x492cd0, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x492c34 | (unique, 0x100000ea, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000ea, 4) | (unique, 0x2b900, 4) | inferred |
| 44 | 0x492c38 | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (unique, 0x100000b2, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (unique, 0x100000b2, 4) | inferred |
| 45 | 0x492c3c | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x43480000, 4) | inferred |
| 46 | 0x492c40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 47 | 0x492c44 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x492c48 | (unique, 0x8100, 4) = int_sright((unique, 0x100000ee, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000ee, 4), (const, 0x1f, 4) | inferred |
| 49 | 0x492c48 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 50 | 0x492c48 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 51 | 0x492c48 | (unique, 0x100000ee, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000ee, 4) | (register, 0x4048, 4) | inferred |
| 52 | 0x492c4c | (register, 0x4048, 8) = int_zext((unique, 0x2b900, 4)) | (register, 0x4048, 8) | (unique, 0x2b900, 4) | inferred |
| 53 | 0x492c54 | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 54 | 0x492c60 | (unique, 0x83300, 8) = int_zext((unique, 0x2b900, 4)) | (unique, 0x83300, 8) | (unique, 0x2b900, 4) | inferred |
| 55 | 0x492c60 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x1e, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x1e, 8) | inferred |
| 56 | 0x492c60 | (register, 0x4040, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 57 | 0x492c6c | (register, 0x40b8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40b8, 8) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x492c70 | (register, 0x40c0, 8) = int_zext((unique, 0x2b900, 4)) | (register, 0x40c0, 8) | (unique, 0x2b900, 4) | inferred |
| 59 | 0x492c74 | (register, 0x40c8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40c8, 8) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x492c78 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 61 | 0x492c78 | (unique, 0x100000f2, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x492c78 | (unique, 0x100000c6, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40c0, 8) | inferred |
| 63 | 0x492c78 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100000f2, 8), (const, 0x0, 4) | inferred |
| 64 | 0x492c7c | (register, 0x40c0, 8) = phi((unique, 0x100000c6, 8), (unique, 0x100000ce, 8)) | (register, 0x40c0, 8) | (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | inferred |
| 65 | 0x492c7c | (register, 0x40e0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x492c7c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 67 | 0x492c7c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 68 | 0x492c80 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000fa, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100000fa, 4), (unique, 0x3b200, 4) | inferred |
| 69 | 0x492c80 | if ((unique, 0x2800, 1)) goto (ram, 0x492cc0, 1) |  | (ram, 0x492cc0, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x492c80 | (unique, 0x100000be, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100000be, 8) | (register, 0x40e0, 8) | inferred |
| 71 | 0x492c80 | (unique, 0x100000de, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000de, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x492c80 | (unique, 0x100000fa, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000fa, 4) | (unique, 0x2b900, 4) | inferred |
| 73 | 0x492c8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 74 | 0x492c8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x492c8c | (register, 0x40a8, 8) = phi((unique, 0x100000b6, 8), (unique, 0x100000be, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | inferred |
| 76 | 0x492c8c | (register, 0x40d8, 8) = phi((unique, 0x100000d6, 8), (unique, 0x100000de, 8)) | (register, 0x40d8, 8) | (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | inferred |
| 77 | 0x492c8c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 78 | 0x492c8c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 79 | 0x492c8c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x492c8c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x492c8c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x492c8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 83 | 0x492cac | (ram, 0x494808, 8)((register, 0x40a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5160, 4), (unique, 0x100000b2, 4), (register, 0x4008, 4)) |  | (ram, 0x494808, 8), (register, 0x40a8, 8), (register, 0x5000, 4), (... | inferred |
| 84 | 0x492cac | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x13b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x13b, 4) | inferred |
| 85 | 0x492cac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13b, 4) | inferred |
| 86 | 0x492cb0 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 87 | 0x492cb8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x492cbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 89 | 0x492cbc | if ((unique, 0x2400, 1)) goto (ram, 0x492c8c, 1) |  | (ram, 0x492c8c, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x492cbc | (unique, 0x100000b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b6, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x492cbc | (unique, 0x100000d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x492cc0 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 93 | 0x492cc0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 94 | 0x492cc4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 95 | 0x492cc8 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x492ccc | (unique, 0x2400, 1) = int_sless((unique, 0x100000fe, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x100000fe, 8), (register, 0x40c8, 8) | inferred |
| 97 | 0x492ccc | if ((unique, 0x2400, 1)) goto (ram, 0x492c7c, 1) |  | (ram, 0x492c7c, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x492ccc | (unique, 0x100000ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ce, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x492ccc | (unique, 0x100000fe, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100000fe, 8) | (register, 0x40c0, 8) | inferred |
| 100 | 0x492cd0 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 101 | 0x492cd0 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 102 | 0x492cf8 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x492cf8 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 104 | 0x492cf8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x492b6c\n0x492bfc"]
    BB1["Block 1\n0x492bfc\n0x492bfc"]
    BB2["Block 2\n0x492bfc\n0x492c0c"]
    BB3["Block 3\n0x492c0c\n0x492c0c"]
    BB4["Block 4\n0x492c0c\n0x492c18"]
    BB5["Block 5\n0x492c24\n0x492c28"]
    BB6["Block 6\n0x492c1c\n0x492c20"]
    BB7["Block 7\n0x492c2c\n0x492c34"]
    BB8["Block 8\n0x492c38\n0x492c78"]
    BB9["Block 9\n0x492c7c\n0x492c80"]
    BB10["Block 10\n0x492c8c\n0x492cbc"]
    BB11["Block 11\n0x492cc0\n0x492ccc"]
    BB12["Block 12\n0x492cd0\n0x492cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492b6c | 0x492bfc | 0 | 2 |
| 1 | 0x492bfc | 0x492bfc | 1 | 1 |
| 2 | 0x492bfc | 0x492c0c | 2 | 2 |
| 3 | 0x492c0c | 0x492c0c | 1 | 1 |
| 4 | 0x492c0c | 0x492c18 | 2 | 2 |
| 5 | 0x492c24 | 0x492c28 | 1 | 1 |
| 6 | 0x492c1c | 0x492c20 | 1 | 1 |
| 7 | 0x492c2c | 0x492c34 | 2 | 2 |
| 8 | 0x492c38 | 0x492c78 | 1 | 1 |
| 9 | 0x492c7c | 0x492c80 | 2 | 2 |
| 10 | 0x492c8c | 0x492cbc | 2 | 2 |
| 11 | 0x492cc0 | 0x492ccc | 2 | 2 |
| 12 | 0x492cd0 | 0x492cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x492b6c\n0x492c1b"]
    BB1["Block 1\n0x492c1c\n0x492c23"]
    BB2["Block 2\n0x492c24\n0x492c2b"]
    BB3["Block 3\n0x492c2c\n0x492c37"]
    BB4["Block 4\n0x492c38\n0x492c7b"]
    BB5["Block 5\n0x492c7c\n0x492c83"]
    BB6["Block 6\n0x492c84\n0x492c8b"]
    BB7["Block 7\n0x492c8c\n0x492cbf"]
    BB8["Block 8\n0x492cc0\n0x492ccf"]
    BB9["Block 9\n0x492cd0\n0x492cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x492b6c | 0x492c1b | 44 |
| 1 | 0x492c1c | 0x492c23 | 2 |
| 2 | 0x492c24 | 0x492c2b | 2 |
| 3 | 0x492c2c | 0x492c37 | 3 |
| 4 | 0x492c38 | 0x492c7b | 17 |
| 5 | 0x492c7c | 0x492c83 | 2 |
| 6 | 0x492c84 | 0x492c8b | 2 |
| 7 | 0x492c8c | 0x492cbf | 13 |
| 8 | 0x492cc0 | 0x492ccf | 4 |
| 9 | 0x492cd0 | 0x492cfb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reqFlag | typedef uint32 dword |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x494808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddLodsToRequestList["AddLodsToRequestList"]
    Update_caller["Update"]
    Update_caller --> AddLodsToRequestList
    ClearScanCodes_callee["ClearScanCodes"]
    AddLodsToRequestList -->|"call"| ClearScanCodes_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddLodsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x492c24` | No | Yes | ClearScanCodes |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` | `0x492cac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8709f0` | — | — | INDIRECTION | No | Yes |
| `0x8afe78` | — | — | DATA | No | Yes |
| `0x4926f8` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CStreaming::AddLodsToRequestList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

