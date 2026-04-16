# Function: `ScanSectorList_ListModelsVisible`

> **Qualified Name:** `CRenderer::ScanSectorList_ListModelsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f752c` |
| **Signature** | `void ScanSectorList_ListModelsVisible(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x5f752c` .. `0x5f76ab` |

## Function Metadata

**Comment:**

Renderer.cpp:2568
DWARF DIE: a86314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f752c
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanSectorList_ListModelsVisible(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xcd3e48 | gpEntityList | write | type:../types_structs/CEntity.md | doc:../global_variables/gpEntityList.md
 */

/* Renderer.cpp:2568
   DWARF DIE: a86314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanSectorList_ListModelsVisible(Int32 BlockX,Int32 BlockY)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  CEntity *this;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 *puVar9;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CPtrList * * ppPtrListArray@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline void ConstructPtrList(Int32 BlockX, Int32 BlockY)
                       Unresolved local var: CRepeatSector * pRSector@[???]
                       Unresolved local var: CPtrList * * ppPtrList@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar7 = (ulong)(BlockX & 0xfU | (BlockY & 0xfU) << 4);
  PC_Scratch._16_8_ = CWorld::ms_aRepeatSectors + uVar7;
  if (((BlockY < 0x78) && (BlockX < 0x78)) && (-1 < (BlockY | BlockX))) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar2 = BlockX & (BlockX >> 0x1f ^ 0xffffffffU);
    uVar3 = BlockY & (BlockY >> 0x1f ^ 0xffffffffU);
    if (0x76 < (int)uVar2) {
      uVar2 = 0x77;
    }
    if (0x76 < (int)uVar3) {
      uVar3 = 0x77;
    }
    uVar1 = (ulong)(uVar2 + uVar3 * 0x78);
    PC_Scratch._0_8_ = CWorld::ms_aSectors + uVar1;
    PC_Scratch._32_8_ = uVar1 * 0x10 + 0xcdcb28;
  }
  else {
    PC_Scratch._32_8_ = 0;
    PC_Scratch[0] = 0;
    PC_Scratch[1] = 0;
  }
  lVar4 = uVar7 * 0x18;
  PC_Scratch._24_8_ = lVar4 + 0xd14f28;
  PC_Scratch._8_8_ = lVar4 + 0xd14f30;
  piVar8 = PC_Scratch;
  iVar6 = 5;
  do {
    iVar6 = -iVar6;
    do {
      iVar6 = iVar6 + 1;
      if (iVar6 == 1) {
        return;
      }
    } while (*(undefined8 **)piVar8 == (undefined8 *)0x0);
    puVar9 = (undefined8 *)**(undefined8 **)piVar8;
    piVar8 = piVar8 + 2;
    iVar6 = -iVar6;
    while (puVar9 != (undefined8 *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CEntity * pEntity@[???] */
      this = (CEntity *)*puVar9;
      puVar9 = (undefined8 *)puVar9[1];
      if (this->m_nScanCode != CWorld::ms_nCurrentScanCode) {
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
        this->m_nScanCode = CWorld::ms_nCurrentScanCode;
        if (((this->m_areaCode == AREA_EVERYWHERE) || (CGame::currArea == this->m_areaCode)) &&
           (bVar5 = CEntity::IsVisible(this), bVar5)) {
          *gpEntityList = this;
          gpEntityList = gpEntityList + 1;
        }
      }
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7534` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x5f753c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000011, 4)` | Bitwise OR |
| 2 | `0x5f753c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5f753c` | **INT_LEFT** | `(unique, 0x10000011, 4)` | `(unique, 0x1000003d, 4), (const, 0x4, 4)` | Left bit shift |
| 4 | `0x5f753c` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 5 | `0x5f7544` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f7544` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f7548` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 8 | `0x5f7548` | **CBRANCH** | `` | `(ram, 0x5f75b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f7550` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 10 | `0x5f7550` | **CBRANCH** | `` | `(ram, 0x5f75b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f7554` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 12 | `0x5f7558` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 13 | `0x5f7558` | **CBRANCH** | `` | `(ram, 0x5f75b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f7560` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer multiplication |
| 15 | `0x5f7568` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x5f7568` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 17 | `0x5f7568` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 18 | `0x5f7574` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x5f7574` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 20 | `0x5f7574` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 21 | `0x5f757c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000133, 4)` | Signed integer less-than (<) |
| 22 | `0x5f757c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f757c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 24 | `0x5f757c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5f757c` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 26 | `0x5f7584` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000137, 4)` | Signed integer less-than (<) |
| 27 | `0x5f7584` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f7584` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 29 | `0x5f7584` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f7584` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 31 | `0x5f7588` | **INT_ADD** | `(ram, 0xe2d650, 8)` | `(unique, 0x51700, 8), (const, 0xd14f28, 8)` | Integer addition |
| 32 | `0x5f759c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 33 | `0x5f759c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 34 | `0x5f75a0` | **INT_ADD** | `(ram, 0xe2d640, 8)` | `(unique, 0x51700, 8), (const, 0xd14f30, 8)` | Integer addition |
| 35 | `0x5f75a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5f75a4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x10, 8)` | Integer multiplication |
| 37 | `0x5f75a4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f75a4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f75ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0xb900, 8), (const, 0xcdcb28, 8)` | Integer addition |
| 40 | `0x5f75b0` | **BRANCH** | `` | `(ram, 0x5f75d8, 1)` | Unconditional jump to target address |
| 41 | `0x5f75c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x5f75d0` | **PIECE** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)` | Concatenate two values into a larger one |
| 43 | `0x5f75d0` | **COPY** | `(ram, 0xe2d638, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x5f75d0` | **COPY** | `(ram, 0xe2d63c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f75d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f75d8` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(unique, 0x22800, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f75fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f7608` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f7614` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c0, 4)` | Two's complement negation (unary minus) |
| 50 | `0x5f7614` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f7614` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x100000f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100000f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x100000fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x10000106, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(register, 0x4040, 8), (unique, 0x1000010e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x10000116, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f7614` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(register, 0x4058, 8), (unique, 0x1000011e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f7618` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x5f7618` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f761c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 63 | `0x5f7620` | **CBRANCH** | `` | `(ram, 0x5f7694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f7624` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 65 | `0x5f7624` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 66 | `0x5f7628` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x5f7628` | **CBRANCH** | `` | `(ram, 0x5f7618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5f762c` | **LOAD** | `(unique, 0x10000143, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 69 | `0x5f762c` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 70 | `0x5f7630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5f7634` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x22f00, 4)` | Two's complement negation (unary minus) |
| 72 | `0x5f7638` | **INT_NOTEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5f7638` | **CBRANCH** | `` | `(ram, 0x5f7614, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x100000e7, 8)` | `(unique, 0x48700, 8), (register, 0x40c8, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x100000f0, 8)` | `(unique, 0x1000012b, 8), (ram, 0xcd3e48, 8), (unique, 0x100000f0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x100000f8, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100000f8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x100000fc, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x100000fc, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x100000fe, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x10000106, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x10000106, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x1000010e, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (unique, 0x1000010e, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x10000116, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x10000116, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f7638` | **MULTIEQUAL** | `(unique, 0x1000011e, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x1000011e, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f763c` | **LOAD** | `(unique, 0x1000014b, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 84 | `0x5f763c` | **LOAD** | `(unique, 0x10000153, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 85 | `0x5f763c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5f763c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 87 | `0x5f763c` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 88 | `0x5f7644` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x5f7644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5f7648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000fc, 2)` | Integer inequality comparison (!=) |
| 91 | `0x5f764c` | **CBRANCH** | `` | `(ram, 0x5f768c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5f7650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x5f7650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f7654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000fc, 2)` | Store value to memory address |
| 95 | `0x5f7654` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(unique, 0x100000f0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f7654` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100000f8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f7654` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000fc, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f7654` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(unique, 0x100000fe, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f7654` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(unique, 0x10000106, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f7654` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(unique, 0x1000010e, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f7654` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(unique, 0x10000116, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f7654` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(unique, 0x1000011e, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f7654` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f7658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 105 | `0x5f7658` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x5f765c` | **CBRANCH** | `` | `(ram, 0x5f766c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5f7664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 108 | `0x5f7668` | **CBRANCH** | `` | `(ram, 0x5f768c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5f7670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 110 | `0x5f7670` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f7670` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f7670` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f7670` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f7670` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f7670` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f7670` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f7670` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f7674` | **CBRANCH** | `` | `(ram, 0x5f768c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5f767c` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 120 | `0x5f767c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f767c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f767c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f767c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f767c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f767c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f767c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f767c` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5f7684` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 129 | `0x5f76a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x5f76a8` | **COPY** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 131 | `0x5f76a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 132 | `0x5f76a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 133 | `0x5f76a8` | **COPY** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8)` | Direct copy/assignment of a value |
| 134 | `0x5f76a8` | **COPY** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8)` | Direct copy/assignment of a value |
| 135 | `0x5f76a8` | **COPY** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8)` | Direct copy/assignment of a value |
| 136 | `0x5f76a8` | **COPY** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8)` | Direct copy/assignment of a value |
| 137 | `0x5f76a8` | **COPY** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlockX | (register, 0x4000, 4) | ? | — | 3 | 73 | 70 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 220 | 731 | 511 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 215 | 731 | 516 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 248 | 733 | 485 |
| iVar6 | (register, 0x4040, 4) | ? | — | 220 | 731 | 511 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 215 | 733 | 518 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 733 | 735 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 307 | 312 | 5 |
| lVar4 | (unique, 0x51700, 8) | ? | — | 67 | 140 | 73 |
| BlockY | (register, 0x4008, 4) | ? | — | 41 | 743 | 702 |
| this | (unique, 0x48400, 8) | ? | — | 307 | 912 | 605 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 81 | 909 | 828 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 132 | 484 | 352 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 111 | 484 | 373 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 73 | 908 | 835 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 135 | 486 | 351 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 96 | 486 | 390 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 144 | 862 | 718 |
| puVar9 | (unique, 0x48700, 8) | ? | — | 889 | 913 | 24 |
| puVar9 | (unique, 0x100000e7, 8) | ? | — | 250 | 889 | 639 |
| puVar9 | (register, 0x40c8, 8) | ? | — | 889 | 911 | 22 |
| piVar8 | (unique, 0x23700, 8) | ? | — | 703 | 874 | 171 |
| piVar8 | (register, 0x40a0, 8) | ? | — | 703 | 910 | 207 |
| piVar8 | (register, 0x40a0, 8) | ? | — | 206 | 703 | 497 |
| uVar7 | (register, 0x4048, 8) | ? | — | 24 | 861 | 837 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| BlockY | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4040, 4) | 0x5f7618 | INT_ADD@0x5f7618 |
| iVar6 | (register, 0x40c0, 4) | 0x5f7614 | INT_2COMP@0x5f7614 |
| uVar3 | (unique, 0x3b200, 4) | 0x5f7584 | INT_MULT@0x5f759c |
| uVar2 | (unique, 0x3b200, 4) | 0x5f757c | INT_ADD@0x5f759c |
| puVar9 | (unique, 0x100000e7, 8) | 0x5f7638 | INT_NOTEQUAL@0x5f7638, LOAD@0x5f763c, PTRADD@0x5f763c |
| piVar8 | (register, 0x40a0, 8) | 0x5f7614 | CAST@0x5f7624, PTRADD@0x5f7630 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 73

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f752c | — |
| block_1 | BlockNode | B1 | 0x5f754c | — |
| block_2 | BlockNode | B2 | 0x5f7554 | — |
| block_3 | BlockNode | B3 | 0x5f75b4 | — |
| block_4 | BlockNode | B4 | 0x5f755c | — |
| block_5 | BlockNode | B5 | 0x5f757c | — |
| block_6 | BlockNode | B6 | 0x5f757c | — |
| block_7 | BlockNode | B7 | 0x5f7584 | — |
| block_8 | BlockNode | B8 | 0x5f7584 | — |
| block_9 | BlockNode | B9 | 0x5f75d8 | — |
| block_10 | BlockNode | B10 | 0x5f7614 | — |
| block_11 | BlockNode | B11 | 0x5f7618 | — |
| block_12 | BlockNode | B12 | 0x5f7694 | — |
| block_13 | BlockNode | B13 | 0x5f7624 | — |
| block_14 | BlockNode | B14 | 0x5f762c | — |
| block_15 | BlockNode | B15 | 0x5f7638 | — |
| block_16 | BlockNode | B16 | 0x5f763c | — |
| block_17 | BlockNode | B17 | 0x5f7650 | — |
| block_18 | BlockNode | B18 | 0x5f7660 | — |
| block_19 | BlockNode | B19 | 0x5f766c | — |
| block_20 | BlockNode | B20 | 0x5f7678 | — |
| stmt_0 | StmtNode | assignment | 0x5f7534 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f753c | 1 |
| expr_3 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000011, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f753c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x28400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f753c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 4) (unique, 0x1000003d, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f753c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7544 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f7544 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004f, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f7548 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x78, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5f7548 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f75b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f7550 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x78, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5f7550 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f75b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7554 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f7558 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5f7558 | 13 |
| expr_27 | ExprNode | None (ram, 0x5f75b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f7560 | 14 |
| expr_29 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f7568 | 15 |
| expr_31 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7568 | 16 |
| expr_33 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f7568 | 17 |
| expr_35 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f7574 | 18 |
| expr_37 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f7574 | 19 |
| expr_39 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f7574 | 20 |
| expr_41 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f757c | 21 |
| expr_43 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000133, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5f757c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f757c | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f757c | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f757c | 25 |
| expr_51 | ExprNode | (unique, 0x10000133, 4) (unique, 0x2b900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f7584 | 26 |
| expr_53 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000137, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f7584 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f7584 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f7584 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f7584 | 30 |
| expr_61 | ExprNode | (unique, 0x10000137, 4) (unique, 0x2b900, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f7588 | 31 |
| expr_63 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x51700, 8), (const, 0xd14f28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f759c | 32 |
| expr_65 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f759c | 33 |
| expr_67 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f75a0 | 34 |
| expr_69 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x51700, 8), (const, 0xd14f30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f75a4 | 35 |
| expr_71 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f75a4 | 36 |
| expr_73 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f75a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f75a4 | 38 |
| expr_77 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f75ac | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0xb900, 8), (const, 0xcdcb28, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5f75b0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5f75d8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f75c4 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f75d0 | 42 |
| expr_85 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f75d0 | 43 |
| expr_87 | ExprNode | (ram, 0xe2d638, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f75d0 | 44 |
| expr_89 | ExprNode | (ram, 0xe2d63c, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f75d8 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f75d8 | 46 |
| expr_93 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x22800, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f75fc | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f7608 | 48 |
| expr_97 | ExprNode | (register, 0x40c0, 4) (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f7614 | 49 |
| expr_99 | ExprNode | (unique, 0x56900, 4) (register, 0x40c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f7614 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f7614 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x56900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f7614 | 52 |
| expr_105 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f7614 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (unique, 0x100000f8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f7614 | 54 |
| expr_109 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x100000fc, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f7614 | 55 |
| expr_111 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f7614 | 56 |
| expr_113 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (unique, 0x10000106, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f7614 | 57 |
| expr_115 | ExprNode | (ram, 0xe2d648, 8) (register, 0x4040, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f7614 | 58 |
| expr_117 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (unique, 0x10000116, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f7614 | 59 |
| expr_119 | ExprNode | (ram, 0xe2d658, 8) (register, 0x4058, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f7618 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f7618 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f761c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5f7620 | 63 |
| expr_127 | ExprNode | None (ram, 0x5f7694, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5f7624 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f7624 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013b, 8) (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f7628 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5f7628 | 67 |
| expr_135 | ExprNode | None (ram, 0x5f7618, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5f762c | 68 |
| expr_137 | ExprNode | (unique, 0x10000143, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f762c | 69 |
| expr_139 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000143, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f7630 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f7634 | 71 |
| expr_143 | ExprNode | (unique, 0x56900, 4) (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f7638 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5f7638 | 73 |
| expr_147 | ExprNode | None (ram, 0x5f7614, 1), (unique, 0x100000ef, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f7638 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x48700, 8), (register, 0x40c8, 8), (unique,... | — | — |
| stmt_150 | StmtNode | assignment | 0x5f7638 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x1000012b, 8), (ram, 0xcd3e48, 8), (unique,... | — | — |
| stmt_152 | StmtNode | assignment | 0x5f7638 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f8, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10... | — | — |
| stmt_154 | StmtNode | assignment | 0x5f7638 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fc, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x5f7638 | 78 |
| expr_157 | ExprNode | (unique, 0x100000fe, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x5f7638 | 79 |
| expr_159 | ExprNode | (unique, 0x10000106, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x10... | — | — |
| stmt_160 | StmtNode | assignment | 0x5f7638 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010e, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (unique, 0x10... | — | — |
| stmt_162 | StmtNode | assignment | 0x5f7638 | 81 |
| expr_163 | ExprNode | (unique, 0x10000116, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x10... | — | — |
| stmt_164 | StmtNode | assignment | 0x5f7638 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011e, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x10... | — | — |
| stmt_166 | StmtNode | load | 0x5f763c | 83 |
| expr_167 | ExprNode | (unique, 0x1000014b, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5f763c | 84 |
| expr_169 | ExprNode | (unique, 0x10000153, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f763c | 85 |
| expr_171 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f763c | 86 |
| expr_173 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f763c | 87 |
| expr_175 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000153, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5f7644 | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7644 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7648 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000fc, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x5f764c | 91 |
| expr_183 | ExprNode | None (ram, 0x5f768c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x5f7650 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f7650 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5f7654 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000fc, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f7654 | 95 |
| expr_191 | ExprNode | (ram, 0xcd3e48, 8) (unique, 0x100000f0, 8), (const, 0x117, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f7654 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x100000f8, 4), (const, 0x117, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f7654 | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000fc, 2), (const, 0x117, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f7654 | 98 |
| expr_197 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x100000fe, 8), (const, 0x117, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f7654 | 99 |
| expr_199 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x10000106, 8), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f7654 | 100 |
| expr_201 | ExprNode | (ram, 0xe2d648, 8) (unique, 0x1000010e, 8), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f7654 | 101 |
| expr_203 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x10000116, 8), (const, 0x117, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f7654 | 102 |
| expr_205 | ExprNode | (ram, 0xe2d658, 8) (unique, 0x1000011e, 8), (const, 0x117, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f7654 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f7658 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f7658 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5f765c | 106 |
| expr_213 | ExprNode | None (ram, 0x5f766c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7664 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4048, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5f7668 | 108 |
| expr_217 | ExprNode | None (ram, 0x5f768c, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x5f7670 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7670 | 110 |
| expr_221 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0x133, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7670 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x133, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f7670 | 112 |
| expr_225 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x133, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f7670 | 113 |
| expr_227 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x133, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f7670 | 114 |
| expr_229 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x133, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f7670 | 115 |
| expr_231 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x133, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f7670 | 116 |
| expr_233 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x133, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f7670 | 117 |
| expr_235 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x133, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5f7674 | 118 |
| expr_237 | ExprNode | None (ram, 0x5f768c, 1), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | store | 0x5f767c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f767c | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f767c | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f767c | 122 |
| expr_245 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x13e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f767c | 123 |
| expr_247 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x13e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f767c | 124 |
| expr_249 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x13e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f767c | 125 |
| expr_251 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x13e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f767c | 126 |
| expr_253 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x13e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f767c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f7684 | 128 |
| expr_257 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | return | 0x5f76a8 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f76a8 | 130 |
| expr_261 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f76a8 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f76a8 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f76a8 | 133 |
| expr_267 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f76a8 | 134 |
| expr_269 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f76a8 | 135 |
| expr_271 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f76a8 | 136 |
| expr_273 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f76a8 | 137 |
| expr_275 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f7534 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 1 | 0x5f753c | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000011, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000011, 4) | inferred |
| 2 | 0x5f753c | (register, 0x4048, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4048, 8) | (unique, 0x28400, 4) | inferred |
| 3 | 0x5f753c | (unique, 0x10000011, 4) = int_left((unique, 0x1000003d, 4), (const, 0x4, 4)) | (unique, 0x10000011, 4) | (unique, 0x1000003d, 4), (const, 0x4, 4) | inferred |
| 4 | 0x5f753c | (unique, 0x1000003d, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x1000003d, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 5 | 0x5f7544 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 6 | 0x5f7544 | (register, 0x4040, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5f7548 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x78, 4) | inferred |
| 8 | 0x5f7548 | if ((unique, 0x2800, 1)) goto (ram, 0x5f75b4, 1) |  | (ram, 0x5f75b4, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x5f7550 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x78, 4) | inferred |
| 10 | 0x5f7550 | if ((unique, 0x2800, 1)) goto (ram, 0x5f75b4, 1) |  | (ram, 0x5f75b4, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x5f7554 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x5f7558 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 13 | 0x5f7558 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f75b4, 1) |  | (ram, 0x5f75b4, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5f7560 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5f7568 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x5f7568 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x5f7568 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 18 | 0x5f7574 | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x5f7574 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x5f7574 | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 21 | 0x5f757c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000133, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000133, 4) | inferred |
| 22 | 0x5f757c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 23 | 0x5f757c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 24 | 0x5f757c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 25 | 0x5f757c | (unique, 0x10000133, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000133, 4) | (unique, 0x2b900, 4) | inferred |
| 26 | 0x5f7584 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000137, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000137, 4) | inferred |
| 27 | 0x5f7584 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 28 | 0x5f7584 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 29 | 0x5f7584 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 30 | 0x5f7584 | (unique, 0x10000137, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000137, 4) | (unique, 0x2b900, 4) | inferred |
| 31 | 0x5f7588 | (ram, 0xe2d650, 8) = (unique, 0x51700, 8) + (const, 0xd14f28, 8) | (ram, 0xe2d650, 8) | (unique, 0x51700, 8), (const, 0xd14f28, 8) | exact |
| 32 | 0x5f759c | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 33 | 0x5f759c | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 34 | 0x5f75a0 | (ram, 0xe2d640, 8) = (unique, 0x51700, 8) + (const, 0xd14f30, 8) | (ram, 0xe2d640, 8) | (unique, 0x51700, 8), (const, 0xd14f30, 8) | exact |
| 35 | 0x5f75a4 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 36 | 0x5f75a4 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5f75a4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 38 | 0x5f75a4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000047, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5f75ac | (unique, 0x23700, 8) = (unique, 0xb900, 8) + (const, 0xcdcb28, 8) | (unique, 0x23700, 8) | (unique, 0xb900, 8), (const, 0xcdcb28, 8) | exact |
| 40 | 0x5f75b0 | branch((ram, 0x5f75d8, 1)) |  | (ram, 0x5f75d8, 1) | inferred |
| 41 | 0x5f75c4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x5f75d0 | (ram, 0xe2d638, 8) = piece((ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | inferred |
| 43 | 0x5f75d0 | (ram, 0xe2d638, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d638, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x5f75d0 | (ram, 0xe2d63c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d63c, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x5f75d8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 46 | 0x5f75d8 | (ram, 0xe2d638, 8) = phi((unique, 0x22800, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (unique, 0x22800, 8), (ram, 0xe2d638, 8) | inferred |
| 47 | 0x5f75fc | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 48 | 0x5f7608 | (register, 0x40c0, 4) = copy((const, 0x5, 4)) | (register, 0x40c0, 4) | (const, 0x5, 4) | inferred |
| 49 | 0x5f7614 | (unique, 0x56900, 4) = int_2comp((register, 0x40c0, 4)) | (unique, 0x56900, 4) | (register, 0x40c0, 4) | inferred |
| 50 | 0x5f7614 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x5f7614 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x56900, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x56900, 4) | inferred |
| 52 | 0x5f7614 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x100000f0, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x100000f0, 8) | inferred |
| 53 | 0x5f7614 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100000f8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100000f8, 4) | inferred |
| 54 | 0x5f7614 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000fc, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x100000fc, 2) | inferred |
| 55 | 0x5f7614 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x100000fe, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x100000fe, 8) | inferred |
| 56 | 0x5f7614 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x10000106, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x10000106, 8) | inferred |
| 57 | 0x5f7614 | (ram, 0xe2d648, 8) = phi((register, 0x4040, 8), (unique, 0x1000010e, 8)) | (ram, 0xe2d648, 8) | (register, 0x4040, 8), (unique, 0x1000010e, 8) | inferred |
| 58 | 0x5f7614 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x10000116, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x10000116, 8) | inferred |
| 59 | 0x5f7614 | (ram, 0xe2d658, 8) = phi((register, 0x4058, 8), (unique, 0x1000011e, 8)) | (ram, 0xe2d658, 8) | (register, 0x4058, 8), (unique, 0x1000011e, 8) | inferred |
| 60 | 0x5f7618 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 61 | 0x5f7618 | (register, 0x4040, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x5f761c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 63 | 0x5f7620 | if ((register, 0x108, 1)) goto (ram, 0x5f7694, 1) |  | (ram, 0x5f7694, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5f7624 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 65 | 0x5f7624 | (unique, 0x1000013b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013b, 8) | (register, 0x40a0, 8) | inferred |
| 66 | 0x5f7628 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5f7628 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7618, 1) |  | (ram, 0x5f7618, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5f762c | (unique, 0x10000143, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000143, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 69 | 0x5f762c | (register, 0x40c8, 8) = cast((unique, 0x10000143, 8)) | (register, 0x40c8, 8) | (unique, 0x10000143, 8) | inferred |
| 70 | 0x5f7630 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5f7634 | (unique, 0x56900, 4) = int_2comp((unique, 0x22f00, 4)) | (unique, 0x56900, 4) | (unique, 0x22f00, 4) | inferred |
| 72 | 0x5f7638 | (unique, 0x100000ef, 1) = int_notequal((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 1) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f7638 | if ((unique, 0x100000ef, 1)) goto (ram, 0x5f7614, 1) |  | (ram, 0x5f7614, 1), (unique, 0x100000ef, 1) | inferred |
| 74 | 0x5f7638 | (unique, 0x100000e7, 8) = phi((unique, 0x48700, 8), (register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000e7, 8) | (unique, 0x48700, 8), (register, 0x40c8, 8), (unique, 0x48700, 8), ... | inferred |
| 75 | 0x5f7638 | (unique, 0x100000f0, 8) = phi((unique, 0x1000012b, 8), (ram, 0xcd3e48, 8), (unique, 0x100000f0, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (unique, 0x100000f0, 8) | (unique, 0x1000012b, 8), (ram, 0xcd3e48, 8), (unique, 0x100000f0, 8... | inferred |
| 76 | 0x5f7638 | (unique, 0x100000f8, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100000f8, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100000f8, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100000f8, 4), (r... | inferred |
| 77 | 0x5f7638 | (unique, 0x100000fc, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x100000fc, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000fc, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x100000fc, 2), (r... | inferred |
| 78 | 0x5f7638 | (unique, 0x100000fe, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x100000fe, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (unique, 0x100000fe, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x100000fe, 8), (r... | inferred |
| 79 | 0x5f7638 | (unique, 0x10000106, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x10000106, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (unique, 0x10000106, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x10000106, 8), (r... | inferred |
| 80 | 0x5f7638 | (unique, 0x1000010e, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (unique, 0x1000010e, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (unique, 0x1000010e, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (unique, 0x1000010e, 8), (r... | inferred |
| 81 | 0x5f7638 | (unique, 0x10000116, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x10000116, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (unique, 0x10000116, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x10000116, 8), (r... | inferred |
| 82 | 0x5f7638 | (unique, 0x1000011e, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x1000011e, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (unique, 0x1000011e, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x1000011e, 8), (r... | inferred |
| 83 | 0x5f763c | (unique, 0x1000014b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014b, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 84 | 0x5f763c | (unique, 0x10000153, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000153, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 85 | 0x5f763c | (unique, 0x48500, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5f763c | (unique, 0x48400, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x48400, 8) | (unique, 0x1000014b, 8) | inferred |
| 87 | 0x5f763c | (unique, 0x48700, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x48700, 8) | (unique, 0x10000153, 8) | inferred |
| 88 | 0x5f7644 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x5f7644 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 90 | 0x5f7648 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x100000fc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000fc, 2) | inferred |
| 91 | 0x5f764c | if ((register, 0x108, 1)) goto (ram, 0x5f768c, 1) |  | (ram, 0x5f768c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5f7650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x5f7650 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 94 | 0x5f7654 | *((unique, 0xbe00, 8)) = (unique, 0x100000fc, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000fc, 2) | exact |
| 95 | 0x5f7654 | (ram, 0xcd3e48, 8) = indirect((unique, 0x100000f0, 8), (const, 0x117, 4)) | (ram, 0xcd3e48, 8) | (unique, 0x100000f0, 8), (const, 0x117, 4) | inferred |
| 96 | 0x5f7654 | (ram, 0xcc2418, 4) = indirect((unique, 0x100000f8, 4), (const, 0x117, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100000f8, 4), (const, 0x117, 4) | inferred |
| 97 | 0x5f7654 | (ram, 0xd18350, 2) = indirect((unique, 0x100000fc, 2), (const, 0x117, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000fc, 2), (const, 0x117, 4) | inferred |
| 98 | 0x5f7654 | (ram, 0xe2d638, 8) = indirect((unique, 0x100000fe, 8), (const, 0x117, 4)) | (ram, 0xe2d638, 8) | (unique, 0x100000fe, 8), (const, 0x117, 4) | inferred |
| 99 | 0x5f7654 | (ram, 0xe2d640, 8) = indirect((unique, 0x10000106, 8), (const, 0x117, 4)) | (ram, 0xe2d640, 8) | (unique, 0x10000106, 8), (const, 0x117, 4) | inferred |
| 100 | 0x5f7654 | (ram, 0xe2d648, 8) = indirect((unique, 0x1000010e, 8), (const, 0x117, 4)) | (ram, 0xe2d648, 8) | (unique, 0x1000010e, 8), (const, 0x117, 4) | inferred |
| 101 | 0x5f7654 | (ram, 0xe2d650, 8) = indirect((unique, 0x10000116, 8), (const, 0x117, 4)) | (ram, 0xe2d650, 8) | (unique, 0x10000116, 8), (const, 0x117, 4) | inferred |
| 102 | 0x5f7654 | (ram, 0xe2d658, 8) = indirect((unique, 0x1000011e, 8), (const, 0x117, 4)) | (ram, 0xe2d658, 8) | (unique, 0x1000011e, 8), (const, 0x117, 4) | inferred |
| 103 | 0x5f7654 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 104 | 0x5f7658 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 105 | 0x5f7658 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x5f765c | if ((register, 0x108, 1)) goto (ram, 0x5f766c, 1) |  | (ram, 0x5f766c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x5f7664 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 108 | 0x5f7668 | if ((register, 0x108, 1)) goto (ram, 0x5f768c, 1) |  | (ram, 0x5f768c, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5f7670 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x48400, 8) | inferred |
| 110 | 0x5f7670 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x133, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x133, 4) | inferred |
| 111 | 0x5f7670 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x133, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x133, 4) | inferred |
| 112 | 0x5f7670 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x133, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x133, 4) | inferred |
| 113 | 0x5f7670 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x133, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x133, 4) | inferred |
| 114 | 0x5f7670 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x133, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x133, 4) | inferred |
| 115 | 0x5f7670 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x133, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x133, 4) | inferred |
| 116 | 0x5f7670 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x133, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x133, 4) | inferred |
| 117 | 0x5f7670 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x133, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x133, 4) | inferred |
| 118 | 0x5f7674 | if ((register, 0x4000, 1)) goto (ram, 0x5f768c, 1) |  | (ram, 0x5f768c, 1), (register, 0x4000, 1) | inferred |
| 119 | 0x5f767c | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 120 | 0x5f767c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13e, 4) | inferred |
| 121 | 0x5f767c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13e, 4) | inferred |
| 122 | 0x5f767c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x13e, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x13e, 4) | inferred |
| 123 | 0x5f767c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x13e, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x13e, 4) | inferred |
| 124 | 0x5f767c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x13e, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x13e, 4) | inferred |
| 125 | 0x5f767c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x13e, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x13e, 4) | inferred |
| 126 | 0x5f767c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x13e, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x13e, 4) | inferred |
| 127 | 0x5f767c | (register, 0x4040, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5f7684 | (unique, 0x1000012b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x5f76a8 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x5f76a8 | (ram, 0xcd3e48, 8) = copy((ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8) | inferred |
| 131 | 0x5f76a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 132 | 0x5f76a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 133 | 0x5f76a8 | (ram, 0xe2d638, 8) = copy((ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8) | inferred |
| 134 | 0x5f76a8 | (ram, 0xe2d640, 8) = copy((ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8) | inferred |
| 135 | 0x5f76a8 | (ram, 0xe2d648, 8) = copy((ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8) | inferred |
| 136 | 0x5f76a8 | (ram, 0xe2d650, 8) = copy((ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8) | inferred |
| 137 | 0x5f76a8 | (ram, 0xe2d658, 8) = copy((ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5f752c\n0x5f7548"]
    BB1["Block 1\n0x5f754c\n0x5f7550"]
    BB2["Block 2\n0x5f7554\n0x5f7558"]
    BB3["Block 3\n0x5f75b4\n0x5f75d4"]
    BB4["Block 4\n0x5f755c\n0x5f757c"]
    BB5["Block 5\n0x5f757c\n0x5f757c"]
    BB6["Block 6\n0x5f757c\n0x5f7584"]
    BB7["Block 7\n0x5f7584\n0x5f7584"]
    BB8["Block 8\n0x5f7584\n0x5f75b0"]
    BB9["Block 9\n0x5f75d8\n0x5f7610"]
    BB10["Block 10\n0x5f7614\n0x5f7614"]
    BB11["Block 11\n0x5f7618\n0x5f7620"]
    BB12["Block 12\n0x5f7694\n0x5f76a8"]
    BB13["Block 13\n0x5f7624\n0x5f7628"]
    BB14["Block 14\n0x5f762c\n0x5f7638"]
    BB15["Block 15\n0x5f7638\n0x5f7638"]
    BB16["Block 16\n0x5f763c\n0x5f764c"]
    BB17["Block 17\n0x5f7650\n0x5f765c"]
    BB18["Block 18\n0x5f7660\n0x5f7668"]
    BB19["Block 19\n0x5f766c\n0x5f7674"]
    BB20["Block 20\n0x5f7678\n0x5f7684"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB10
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB15
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB15
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB15
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f752c | 0x5f7548 | 0 | 2 |
| 1 | 0x5f754c | 0x5f7550 | 1 | 2 |
| 2 | 0x5f7554 | 0x5f7558 | 1 | 2 |
| 3 | 0x5f75b4 | 0x5f75d4 | 3 | 1 |
| 4 | 0x5f755c | 0x5f757c | 1 | 2 |
| 5 | 0x5f757c | 0x5f757c | 1 | 1 |
| 6 | 0x5f757c | 0x5f7584 | 2 | 2 |
| 7 | 0x5f7584 | 0x5f7584 | 1 | 1 |
| 8 | 0x5f7584 | 0x5f75b0 | 2 | 1 |
| 9 | 0x5f75d8 | 0x5f7610 | 2 | 1 |
| 10 | 0x5f7614 | 0x5f7614 | 2 | 1 |
| 11 | 0x5f7618 | 0x5f7620 | 2 | 2 |
| 12 | 0x5f7694 | 0x5f76a8 | 1 | 0 |
| 13 | 0x5f7624 | 0x5f7628 | 1 | 2 |
| 14 | 0x5f762c | 0x5f7638 | 1 | 1 |
| 15 | 0x5f7638 | 0x5f7638 | 5 | 2 |
| 16 | 0x5f763c | 0x5f764c | 1 | 2 |
| 17 | 0x5f7650 | 0x5f765c | 1 | 2 |
| 18 | 0x5f7660 | 0x5f7668 | 1 | 2 |
| 19 | 0x5f766c | 0x5f7674 | 2 | 2 |
| 20 | 0x5f7678 | 0x5f7684 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5f752c\n0x5f754b"]
    BB1["Block 1\n0x5f754c\n0x5f7553"]
    BB2["Block 2\n0x5f7554\n0x5f755b"]
    BB3["Block 3\n0x5f755c\n0x5f75b3"]
    BB4["Block 4\n0x5f75b4\n0x5f75d7"]
    BB5["Block 5\n0x5f75d8\n0x5f7613"]
    BB6["Block 6\n0x5f7614\n0x5f7617"]
    BB7["Block 7\n0x5f7618\n0x5f7623"]
    BB8["Block 8\n0x5f7624\n0x5f762b"]
    BB9["Block 9\n0x5f762c\n0x5f763b"]
    BB10["Block 10\n0x5f763c\n0x5f764f"]
    BB11["Block 11\n0x5f7650\n0x5f765f"]
    BB12["Block 12\n0x5f7660\n0x5f766b"]
    BB13["Block 13\n0x5f766c\n0x5f7677"]
    BB14["Block 14\n0x5f7678\n0x5f7687"]
    BB15["Block 15\n0x5f7688\n0x5f768b"]
    BB16["Block 16\n0x5f768c\n0x5f768f"]
    BB17["Block 17\n0x5f7690\n0x5f7693"]
    BB18["Block 18\n0x5f7694\n0x5f76ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB6
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f752c | 0x5f754b | 8 |
| 1 | 0x5f754c | 0x5f7553 | 2 |
| 2 | 0x5f7554 | 0x5f755b | 2 |
| 3 | 0x5f755c | 0x5f75b3 | 22 |
| 4 | 0x5f75b4 | 0x5f75d7 | 9 |
| 5 | 0x5f75d8 | 0x5f7613 | 15 |
| 6 | 0x5f7614 | 0x5f7617 | 1 |
| 7 | 0x5f7618 | 0x5f7623 | 3 |
| 8 | 0x5f7624 | 0x5f762b | 2 |
| 9 | 0x5f762c | 0x5f763b | 4 |
| 10 | 0x5f763c | 0x5f764f | 5 |
| 11 | 0x5f7650 | 0x5f765f | 4 |
| 12 | 0x5f7660 | 0x5f766b | 3 |
| 13 | 0x5f766c | 0x5f7677 | 3 |
| 14 | 0x5f7678 | 0x5f7687 | 4 |
| 15 | 0x5f7688 | 0x5f768b | 1 |
| 16 | 0x5f768c | 0x5f768f | 1 |
| 17 | 0x5f7690 | 0x5f7693 | 1 |
| 18 | 0x5f7694 | 0x5f76ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | BlockY | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanSectorList_ListModelsVisible["ScanSectorList_ListModelsVisible"]
    IsVisible_callee["IsVisible"]
    ScanSectorList_ListModelsVisible -->|"call"| IsVisible_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x5f7670` | No | Yes | IsVisible |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gpEntityList` | `0xcd3e48` | .bss | 119 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c5a0` | — | — | DATA | No | Yes |
| `0x879508` | — | — | INDIRECTION | No | Yes |
| `0x8d36e0` | — | — | DATA | No | Yes |
| `0x5f7854` | CRenderer::GetObjectsInFrustum | CRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

