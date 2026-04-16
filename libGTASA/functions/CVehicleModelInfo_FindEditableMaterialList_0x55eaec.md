# Function: `FindEditableMaterialList`

> **Qualified Name:** `CVehicleModelInfo::FindEditableMaterialList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55eaec` |
| **Signature** | `void FindEditableMaterialList(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x55eaec` .. `0x55ec43` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2138
DWARF DIE: 819663
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindEditableMaterialList(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55eaec
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void FindEditableMaterialList(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CVehicleStructure * | CVehicleStructure
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: int | int
 */

/* VehicleModelInfo.cpp:2138
   DWARF DIE: 819663
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindEditableMaterialList(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::FindEditableMaterialList(CVehicleModelInfo *this)

{
  CVehicleStructure *pCVar1;
  long lVar2;
  CVehicleModelInfo *local_50;
  ulonglong local_48;
  ulonglong local_40;
  int local_38;
  
                    /* Unresolved local var: VehicleColourCBData cbData@[???] */
  local_48 = 0;
  local_38 = 0;
  local_40 = 0;
  local_50 = this;
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
             GetEditableMaterialListCB,&local_50);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  pCVar1 = this->m_pStructure;
  if ('\0' < pCVar1->m_numXtraAtomics) {
    lVar2 = 0;
    do {
                    /* Begin: inline RpAtomic * GetEditableMaterialListCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RpGeometry * pGeom@[???] */
      RpGeometryForAllMaterials
                (pCVar1->m_pXtraAtomic[lVar2]->geometry,GetEditableMaterialListCB,&local_50);
      pCVar1 = this->m_pStructure;
      if (pCVar1->m_pXtraAtomicLOD[lVar2] != (RpAtomic *)0x0) {
                    /* Begin: inline RpAtomic * GetEditableMaterialListCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RpGeometry * pGeom@[???] */
        RpGeometryForAllMaterials
                  (pCVar1->m_pXtraAtomicLOD[lVar2]->geometry,GetEditableMaterialListCB,&local_50);
        pCVar1 = this->m_pStructure;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < pCVar1->m_numXtraAtomics);
  }
  this->m_firstColour[(int)local_48] = (RpMaterial *)0x0;
  this->m_secondColour[local_48._4_4_] = (RpMaterial *)0x0;
  this->m_thirdColour[(int)local_40] = (RpMaterial *)0x0;
  this->m_fourthColour[local_40._4_4_] = (RpMaterial *)0x0;
  if (maxNumMat1 < (int)local_48) {
    maxNumMat1 = (int)local_48;
  }
  if (maxNumMat2 < local_48._4_4_) {
    maxNumMat2 = local_48._4_4_;
  }
  if (maxNumMat3 < (int)local_40) {
    maxNumMat3 = (int)local_40;
  }
  if (maxNumMat4 < local_40._4_4_) {
    maxNumMat4 = local_40._4_4_;
  }
  if (maxNumDirt < local_38) {
    maxNumDirt = local_38;
  }
  this->m_lastCol[0] = 0xff;
  this->m_lastCol[1] = 0xff;
  this->m_lastCol[2] = 0xff;
  this->m_lastCol[3] = 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55eaec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55eaec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55eaec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55eb04` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x55eb08` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x55eb0c` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x55eb14` | **LOAD** | `(unique, 0x1000021a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55eb14` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55eb14` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55eb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55eb14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 11 | `0x55eb20` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (...` | Direct function call |
| 12 | `0x55eb20` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55eb20` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55eb20` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x55eb20` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x55eb20` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55eb20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000212, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55eb20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55eb20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55eb20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55eb20` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x56049c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55eb20` | **COPY** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x55eb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x55eb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55eb28` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x55eb28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55eb30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 28 | `0x55eb30` | **CBRANCH** | `` | `(ram, 0x55eb90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x55eb3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x55eb40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55eb40` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55eb40` | **MULTIEQUAL** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x55eb40` | **MULTIEQUAL** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x55eb40` | **MULTIEQUAL** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55eb40` | **MULTIEQUAL** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55eb40` | **MULTIEQUAL** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55eb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x55eb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x55eb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x55eb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x55eb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x55eb48` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55eb48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x55eb54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x55eb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x55eb58` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 47 | `0x55eb58` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55eb58` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55eb58` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55eb58` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x55eb58` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55eb58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x55eb58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55eb58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55eb58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x55eb58` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x560434, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55eb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x55eb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55eb64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x55eb64` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55eb64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x55eb68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x55eb68` | **CBRANCH** | `` | `(ram, 0x55eb80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x55eb6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x55eb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x55eb78` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000052, 8), (...` | Direct function call |
| 67 | `0x55eb78` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55eb78` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x55eb78` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55eb78` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55eb78` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55eb78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55eb78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x55eb78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x55eb78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55eb78` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x560434, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55eb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x55eb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55eb80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x55eb80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x55eb80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x55eb80` | **MULTIEQUAL** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x55eb80` | **MULTIEQUAL** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x55eb80` | **MULTIEQUAL** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x55eb80` | **MULTIEQUAL** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55eb80` | **MULTIEQUAL** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x55eb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x55eb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x55eb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x55eb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x55eb80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x55eb84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x55eb8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 94 | `0x55eb8c` | **CBRANCH** | `` | `(ram, 0x55eb40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x55eb90` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(stack, 0xffffffffffffffb8, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x55eb90` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(stack, 0xffffffffffffffbc, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x55eb90` | **MULTIEQUAL** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x55eb90` | **MULTIEQUAL** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x55eb90` | **MULTIEQUAL** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x55eb90` | **MULTIEQUAL** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x55eb90` | **MULTIEQUAL** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x55eb90` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x55eb90` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x55eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x55eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x55eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x55eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x55eb98` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x55eb98` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x55eb98` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x55eb98` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x55eb98` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x55eb98` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55eb98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x55eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x55eba0` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x55eba0` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x55eba0` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x55eba0` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x55eba0` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x55eba0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55eba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x55eba4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffc0, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x55eba4` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x55ebac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x55ebac` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55ebac` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x55ebac` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x55ebac` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55ebac` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55ebac` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55ebac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x55ebb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffc4, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x55ebb0` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x55ebb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x55ebb8` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55ebb8` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x55ebb8` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55ebb8` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55ebb8` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x55ebb8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x55ebb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x55ebc8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xc8eb50, 4), (stack, 0xffffffffffffffb8, 4)` | Signed integer less-than (<) |
| 144 | `0x55ebc8` | **CBRANCH** | `` | `(ram, 0x55ebd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x55ebcc` | **COPY** | `(ram, 0xc8eb50, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 146 | `0x55ebd0` | **MULTIEQUAL** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x55ebdc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xc8eb54, 4), (stack, 0xffffffffffffffbc, 4)` | Signed integer less-than (<) |
| 148 | `0x55ebdc` | **CBRANCH** | `` | `(ram, 0x55ebe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x55ebe0` | **COPY** | `(ram, 0xc8eb54, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 150 | `0x55ebe4` | **MULTIEQUAL** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x55ebf0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xc8eb58, 4), (stack, 0xffffffffffffffc0, 4)` | Signed integer less-than (<) |
| 152 | `0x55ebf0` | **CBRANCH** | `` | `(ram, 0x55ebf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x55ebf4` | **COPY** | `(ram, 0xc8eb58, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 154 | `0x55ebf8` | **MULTIEQUAL** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x55ec04` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xc8eb5c, 4), (stack, 0xffffffffffffffc4, 4)` | Signed integer less-than (<) |
| 156 | `0x55ec04` | **CBRANCH** | `` | `(ram, 0x55ec0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x55ec08` | **COPY** | `(ram, 0xc8eb5c, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 158 | `0x55ec0c` | **MULTIEQUAL** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x55ec1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xc8eb60, 4), (stack, 0xffffffffffffffc8, 4)` | Signed integer less-than (<) |
| 160 | `0x55ec1c` | **CBRANCH** | `` | `(ram, 0x55ec24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x55ec20` | **COPY** | `(ram, 0xc8eb60, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 162 | `0x55ec24` | **MULTIEQUAL** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x55ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0xff, 1)` | Store value to memory address |
| 164 | `0x55ec2c` | **INDIRECT** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x55ec2c` | **INDIRECT** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x55ec2c` | **INDIRECT** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x55ec2c` | **INDIRECT** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55ec2c` | **INDIRECT** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x55ec2c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x55ec2c` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x55ec2c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x55ec2c` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x55ec2c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x55ec2c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x55ec2c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x55ec2c` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x55ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0xff, 1)` | Store value to memory address |
| 178 | `0x55ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0xff, 1)` | Store value to memory address |
| 179 | `0x55ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xff, 1)` | Store value to memory address |
| 180 | `0x55ec40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x55ec40` | **COPY** | `(ram, 0xc8eb50, 4)` | `(ram, 0xc8eb50, 4)` | Direct copy/assignment of a value |
| 182 | `0x55ec40` | **COPY** | `(ram, 0xc8eb54, 4)` | `(ram, 0xc8eb54, 4)` | Direct copy/assignment of a value |
| 183 | `0x55ec40` | **COPY** | `(ram, 0xc8eb58, 4)` | `(ram, 0xc8eb58, 4)` | Direct copy/assignment of a value |
| 184 | `0x55ec40` | **COPY** | `(ram, 0xc8eb5c, 4)` | `(ram, 0xc8eb5c, 4)` | Direct copy/assignment of a value |
| 185 | `0x55ec40` | **COPY** | `(ram, 0xc8eb60, 4)` | `(ram, 0xc8eb60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x10000212, 8) | ? | — | 579 | 713 | 134 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 579 | 584 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 580 | 584 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 580 | 582 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 581 | 582 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 582 | 584 | 2 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 429 | 665 | 236 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 49 | 662 | 613 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 427 | 673 | 246 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 86 | 670 | 584 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 105 | 427 | 322 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 33 | 587 | 554 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 587 | 592 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 588 | 592 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 588 | 590 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 589 | 590 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 590 | 592 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 585 | 591 | 6 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 112 | 493 | 381 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 112 | 694 | 582 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 68 | 493 | 425 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 39 | 595 | 556 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 595 | 600 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 596 | 600 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 596 | 598 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 597 | 598 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 598 | 600 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 593 | 599 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 36 | 601 | 565 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 601 | 606 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 602 | 606 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 602 | 604 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 603 | 604 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 604 | 606 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 274 | 605 | 331 |
| this | (register, 0x4000, 8) | ? | — | 659 | 713 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55eb40 | INDIRECT@0x55eb58 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55eb80 | MULTIEQUAL@0x55eb40 |
| pCVar1 | (register, 0x4040, 8) | 0x55eb40 | PTRSUB@0x55eb48 |
| pCVar1 | (register, 0x4040, 8) | 0x55eb80 | MULTIEQUAL@0x55eb40, PTRSUB@0x55eb80 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x55eb40 | INDIRECT@0x55eb58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x55eb80 | MULTIEQUAL@0x55eb40, MULTIEQUAL@0x55eb90 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x55eb90 | SUBPIECE@0x55eb90, SUBPIECE@0x55eb90 |
| lVar2 | (register, 0x40a8, 8) | 0x55eb40 | PTRADD@0x55eb48, PTRADD@0x55eb64, INT_ADD@0x55eb84 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x55eb40 | INDIRECT@0x55eb58 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x55eb80 | MULTIEQUAL@0x55eb40, MULTIEQUAL@0x55eb90 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x55eb90 | SUBPIECE@0x55eba4, SUBPIECE@0x55ebb0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x55eb40 | INDIRECT@0x55eb58 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x55eb80 | MULTIEQUAL@0x55eb40, MULTIEQUAL@0x55eb90 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x55eb90 | INT_SLESS@0x55ec1c, COPY@0x55ec20 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 102

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55eaec | — |
| block_1 | BlockNode | B1 | 0x55eb34 | — |
| block_2 | BlockNode | B2 | 0x55eb40 | — |
| block_3 | BlockNode | B3 | 0x55eb6c | — |
| block_4 | BlockNode | B4 | 0x55eb80 | — |
| block_5 | BlockNode | B5 | 0x55eb90 | — |
| block_6 | BlockNode | B6 | 0x55ebcc | — |
| block_7 | BlockNode | B7 | 0x55ebd0 | — |
| block_8 | BlockNode | B8 | 0x55ebe0 | — |
| block_9 | BlockNode | B9 | 0x55ebe4 | — |
| block_10 | BlockNode | B10 | 0x55ebf4 | — |
| block_11 | BlockNode | B11 | 0x55ebf8 | — |
| block_12 | BlockNode | B12 | 0x55ec08 | — |
| block_13 | BlockNode | B13 | 0x55ec0c | — |
| block_14 | BlockNode | B14 | 0x55ec20 | — |
| block_15 | BlockNode | B15 | 0x55ec24 | — |
| stmt_0 | StmtNode | assignment | 0x55eaec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55eaec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55eaec | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55eb04 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55eb08 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55eb0c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55eb14 | 6 |
| expr_13 | ExprNode | (unique, 0x1000021a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55eb14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55eb14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55eb14 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55eb14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55eb20 | 11 |
| expr_23 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (reg... | — | — |
| stmt_24 | StmtNode | assignment | 0x55eb20 | 12 |
| expr_25 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55eb20 | 13 |
| expr_27 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55eb20 | 14 |
| expr_29 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55eb20 | 15 |
| expr_31 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55eb20 | 16 |
| expr_33 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55eb20 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000212, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55eb20 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55eb20 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55eb20 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55eb20 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x56049c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55eb20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x55eb24 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55eb24 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_50 | StmtNode | load | 0x55eb28 | 25 |
| expr_51 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55eb28 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55eb30 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x55eb30 | 28 |
| expr_57 | ExprNode | None (ram, 0x55eb90, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x55eb3c | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55eb40 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55eb40 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55eb40 | 32 |
| expr_65 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55eb40 | 33 |
| expr_67 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55eb40 | 34 |
| expr_69 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55eb40 | 35 |
| expr_71 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55eb40 | 36 |
| expr_73 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x55eb40 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x55eb40 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x55eb40 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x55eb40 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | load | 0x55eb48 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55eb48 | 42 |
| expr_85 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55eb48 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x55eb54 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55eb54 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | call | 0x55eb58 | 46 |
| expr_93 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (reg... | — | — |
| stmt_94 | StmtNode | assignment | 0x55eb58 | 47 |
| expr_95 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55eb58 | 48 |
| expr_97 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55eb58 | 49 |
| expr_99 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55eb58 | 50 |
| expr_101 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55eb58 | 51 |
| expr_103 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55eb58 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55eb58 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55eb58 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55eb58 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55eb58 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x560434, 8) | — | — |
| stmt_114 | StmtNode | load | 0x55eb5c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55eb5c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_118 | StmtNode | load | 0x55eb64 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55eb64 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x328, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55eb64 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x55eb68 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x55eb68 | 63 |
| expr_127 | ExprNode | None (ram, 0x55eb80, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x55eb6c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55eb6c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | call | 0x55eb78 | 66 |
| expr_133 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000052, 8), (reg... | — | — |
| stmt_134 | StmtNode | assignment | 0x55eb78 | 67 |
| expr_135 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55eb78 | 68 |
| expr_137 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55eb78 | 69 |
| expr_139 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55eb78 | 70 |
| expr_141 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55eb78 | 71 |
| expr_143 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x67, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55eb78 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x67, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55eb78 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55eb78 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x67, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55eb78 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55eb78 | 76 |
| expr_153 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x560434, 8) | — | — |
| stmt_154 | StmtNode | load | 0x55eb7c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55eb7c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_158 | StmtNode | load | 0x55eb80 | 79 |
| expr_159 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55eb80 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x55eb80 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55eb80 | 82 |
| expr_165 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55eb80 | 83 |
| expr_167 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55eb80 | 84 |
| expr_169 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55eb80 | 85 |
| expr_171 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55eb80 | 86 |
| expr_173 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55eb80 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x55eb80 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x55eb80 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x55eb80 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x55eb80 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x55eb84 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x55eb8c | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x55eb8c | 94 |
| expr_189 | ExprNode | None (ram, 0x55eb40, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x55eb90 | 95 |
| expr_191 | ExprNode | (unique, 0x48a00, 8) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55eb90 | 96 |
| expr_193 | ExprNode | (unique, 0x48e00, 8) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55eb90 | 97 |
| expr_195 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55eb90 | 98 |
| expr_197 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55eb90 | 99 |
| expr_199 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55eb90 | 100 |
| expr_201 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55eb90 | 101 |
| expr_203 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x55eb90 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55eb90 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55eb90 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x55eb90 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x55eb90 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | store | 0x55eb98 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55eb98 | 108 |
| expr_217 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x91, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x55eb98 | 109 |
| expr_219 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x91, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x55eb98 | 110 |
| expr_221 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x91, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x55eb98 | 111 |
| expr_223 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x55eb98 | 112 |
| expr_225 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x91, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x55eb98 | 113 |
| expr_227 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55eb98 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | store | 0x55eba0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55eba0 | 116 |
| expr_233 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x9c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55eba0 | 117 |
| expr_235 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x9c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x55eba0 | 118 |
| expr_237 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x9c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55eba0 | 119 |
| expr_239 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x9c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x55eba0 | 120 |
| expr_241 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x9c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x55eba0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55eba0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x55eba4 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55eba4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x55ebac | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55ebac | 126 |
| expr_253 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0xaa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x55ebac | 127 |
| expr_255 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0xaa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x55ebac | 128 |
| expr_257 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0xaa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x55ebac | 129 |
| expr_259 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0xaa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55ebac | 130 |
| expr_261 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0xaa, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55ebac | 131 |
| expr_263 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55ebac | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x55ebb0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x55ebb0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x55ebb8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x55ebb8 | 136 |
| expr_273 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0xb8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x55ebb8 | 137 |
| expr_275 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x55ebb8 | 138 |
| expr_277 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0xb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55ebb8 | 139 |
| expr_279 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55ebb8 | 140 |
| expr_281 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0xb8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55ebb8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x3b0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55ebb8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x55ebc8 | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (ram, 0xc8eb50, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x55ebc8 | 144 |
| expr_289 | ExprNode | None (ram, 0x55ebd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x55ebcc | 145 |
| expr_291 | ExprNode | (ram, 0xc8eb50, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x55ebd0 | 146 |
| expr_293 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55ebdc | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (ram, 0xc8eb54, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x55ebdc | 148 |
| expr_297 | ExprNode | None (ram, 0x55ebe4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x55ebe0 | 149 |
| expr_299 | ExprNode | (ram, 0xc8eb54, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55ebe4 | 150 |
| expr_301 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55ebf0 | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (ram, 0xc8eb58, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x55ebf0 | 152 |
| expr_305 | ExprNode | None (ram, 0x55ebf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x55ebf4 | 153 |
| expr_307 | ExprNode | (ram, 0xc8eb58, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55ebf8 | 154 |
| expr_309 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55ec04 | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (ram, 0xc8eb5c, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x55ec04 | 156 |
| expr_313 | ExprNode | None (ram, 0x55ec0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x55ec08 | 157 |
| expr_315 | ExprNode | (ram, 0xc8eb5c, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x55ec0c | 158 |
| expr_317 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x55ec1c | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (ram, 0xc8eb60, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x55ec1c | 160 |
| expr_321 | ExprNode | None (ram, 0x55ec24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x55ec20 | 161 |
| expr_323 | ExprNode | (ram, 0xc8eb60, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55ec24 | 162 |
| expr_325 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | — | — |
| stmt_326 | StmtNode | store | 0x55ec2c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0xff, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x55ec2c | 164 |
| expr_329 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4), (const, 0x11f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x55ec2c | 165 |
| expr_331 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4), (const, 0x11f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55ec2c | 166 |
| expr_333 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4), (const, 0x11f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x55ec2c | 167 |
| expr_335 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4), (const, 0x11f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55ec2c | 168 |
| expr_337 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4), (const, 0x11f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55ec2c | 169 |
| expr_339 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x55ec2c | 170 |
| expr_341 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_342 | StmtNode | assignment | 0x55ec2c | 171 |
| expr_343 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55ec2c | 172 |
| expr_345 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x55ec2c | 173 |
| expr_347 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55ec2c | 174 |
| expr_349 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x55ec2c | 175 |
| expr_351 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x55ec2c | 176 |
| expr_353 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | store | 0x55ec2c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0xff, 1) | — | — |
| stmt_356 | StmtNode | store | 0x55ec2c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0xff, 1) | — | — |
| stmt_358 | StmtNode | store | 0x55ec2c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xff, 1) | — | — |
| stmt_360 | StmtNode | return | 0x55ec40 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x55ec40 | 181 |
| expr_363 | ExprNode | (ram, 0xc8eb50, 4) (ram, 0xc8eb50, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x55ec40 | 182 |
| expr_365 | ExprNode | (ram, 0xc8eb54, 4) (ram, 0xc8eb54, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55ec40 | 183 |
| expr_367 | ExprNode | (ram, 0xc8eb58, 4) (ram, 0xc8eb58, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x55ec40 | 184 |
| expr_369 | ExprNode | (ram, 0xc8eb5c, 4) (ram, 0xc8eb5c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x55ec40 | 185 |
| expr_371 | ExprNode | (ram, 0xc8eb60, 4) (ram, 0xc8eb60, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55eaec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x55eaec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x55eaec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x55eb04 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x55eb08 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x55eb0c | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x55eb14 | (unique, 0x1000021a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55eb14 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55eb14 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55eb14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x40, 8) | inferred |
| 10 | 0x55eb14 | (register, 0x4000, 8) = cast((unique, 0x1000021a, 8)) | (register, 0x4000, 8) | (unique, 0x1000021a, 8) | inferred |
| 11 | 0x55eb20 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005a, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8),... | inferred |
| 12 | 0x55eb20 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x2f, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x55eb20 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x2f, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x55eb20 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x2f, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x55eb20 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x2f, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x55eb20 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x2f, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x55eb20 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000212, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000212, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x55eb20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4) | inferred |
| 19 | 0x55eb20 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x55eb20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x55eb20 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x56049c, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x56049c, 8) | inferred |
| 22 | 0x55eb20 | (unique, 0x10000212, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x55eb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x55eb24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 25 | 0x55eb28 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x55eb28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 27 | 0x55eb30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 28 | 0x55eb30 | if ((unique, 0x2400, 1)) goto (ram, 0x55eb90, 1) |  | (ram, 0x55eb90, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x55eb3c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x55eb40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x55eb40 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x55eb40 | (ram, 0xc8eb50, 4) = phi((ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | inferred |
| 33 | 0x55eb40 | (ram, 0xc8eb54, 4) = phi((ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | inferred |
| 34 | 0x55eb40 | (ram, 0xc8eb58, 4) = phi((ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | inferred |
| 35 | 0x55eb40 | (ram, 0xc8eb5c, 4) = phi((ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | inferred |
| 36 | 0x55eb40 | (ram, 0xc8eb60, 4) = phi((ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | inferred |
| 37 | 0x55eb40 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 38 | 0x55eb40 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x55eb40 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 40 | 0x55eb40 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 41 | 0x55eb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x55eb48 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 43 | 0x55eb48 | (unique, 0xc200, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x55eb54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x55eb54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x55eb58 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x1000004a, 8), (register, 0x8, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8),... | inferred |
| 47 | 0x55eb58 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x54, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x54, 4) | inferred |
| 48 | 0x55eb58 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x54, 4) | inferred |
| 49 | 0x55eb58 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x54, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x54, 4) | inferred |
| 50 | 0x55eb58 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x54, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x54, 4) | inferred |
| 51 | 0x55eb58 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x54, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x54, 4) | inferred |
| 52 | 0x55eb58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | inferred |
| 53 | 0x55eb58 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 54 | 0x55eb58 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x54, 4) | inferred |
| 55 | 0x55eb58 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | inferred |
| 56 | 0x55eb58 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x560434, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x560434, 8) | inferred |
| 57 | 0x55eb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x55eb5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 59 | 0x55eb64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x55eb64 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 61 | 0x55eb64 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 62 | 0x55eb68 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x55eb68 | if ((unique, 0x31600, 1)) goto (ram, 0x55eb80, 1) |  | (ram, 0x55eb80, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x55eb6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x55eb6c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 66 | 0x55eb78 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000052, 8), (register, 0x8, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000052, 8),... | inferred |
| 67 | 0x55eb78 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x67, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x67, 4) | inferred |
| 68 | 0x55eb78 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x67, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x67, 4) | inferred |
| 69 | 0x55eb78 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x67, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x67, 4) | inferred |
| 70 | 0x55eb78 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x67, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x67, 4) | inferred |
| 71 | 0x55eb78 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x67, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x67, 4) | inferred |
| 72 | 0x55eb78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x67, 4) | inferred |
| 73 | 0x55eb78 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | inferred |
| 74 | 0x55eb78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x67, 4) | inferred |
| 75 | 0x55eb78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | inferred |
| 76 | 0x55eb78 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x560434, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x560434, 8) | inferred |
| 77 | 0x55eb7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x55eb7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 79 | 0x55eb80 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x55eb80 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 81 | 0x55eb80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x55eb80 | (ram, 0xc8eb50, 4) = phi((ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | inferred |
| 83 | 0x55eb80 | (ram, 0xc8eb54, 4) = phi((ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | inferred |
| 84 | 0x55eb80 | (ram, 0xc8eb58, 4) = phi((ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | inferred |
| 85 | 0x55eb80 | (ram, 0xc8eb5c, 4) = phi((ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | inferred |
| 86 | 0x55eb80 | (ram, 0xc8eb60, 4) = phi((ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | inferred |
| 87 | 0x55eb80 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 88 | 0x55eb80 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x55eb80 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 90 | 0x55eb80 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 91 | 0x55eb80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 92 | 0x55eb84 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 93 | 0x55eb8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 94 | 0x55eb8c | if ((unique, 0x2400, 1)) goto (ram, 0x55eb40, 1) |  | (ram, 0x55eb40, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x55eb90 | (unique, 0x48a00, 8) = int_sext((stack, 0xffffffffffffffb8, 4)) | (unique, 0x48a00, 8) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 96 | 0x55eb90 | (unique, 0x48e00, 8) = int_sext((stack, 0xffffffffffffffbc, 4)) | (unique, 0x48e00, 8) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 97 | 0x55eb90 | (ram, 0xc8eb50, 4) = phi((ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | inferred |
| 98 | 0x55eb90 | (ram, 0xc8eb54, 4) = phi((ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | inferred |
| 99 | 0x55eb90 | (ram, 0xc8eb58, 4) = phi((ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | inferred |
| 100 | 0x55eb90 | (ram, 0xc8eb5c, 4) = phi((ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | inferred |
| 101 | 0x55eb90 | (ram, 0xc8eb60, 4) = phi((ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | inferred |
| 102 | 0x55eb90 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x55eb90 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | inferred |
| 104 | 0x55eb90 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 105 | 0x55eb90 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 106 | 0x55eb90 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 107 | 0x55eb98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 108 | 0x55eb98 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x91, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x91, 4) | inferred |
| 109 | 0x55eb98 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x91, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x91, 4) | inferred |
| 110 | 0x55eb98 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x91, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x91, 4) | inferred |
| 111 | 0x55eb98 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x91, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x91, 4) | inferred |
| 112 | 0x55eb98 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x91, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x91, 4) | inferred |
| 113 | 0x55eb98 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 114 | 0x55eb98 | (unique, 0xc200, 8) = ptradd((unique, 0x10000102, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 115 | 0x55eba0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 116 | 0x55eba0 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x9c, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x9c, 4) | inferred |
| 117 | 0x55eba0 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x9c, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x9c, 4) | inferred |
| 118 | 0x55eba0 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x9c, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x9c, 4) | inferred |
| 119 | 0x55eba0 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x9c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x9c, 4) | inferred |
| 120 | 0x55eba0 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x9c, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x9c, 4) | inferred |
| 121 | 0x55eba0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 122 | 0x55eba0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000122, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 123 | 0x55eba4 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffc0, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x55eba4 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x55ebac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 126 | 0x55ebac | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0xaa, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0xaa, 4) | inferred |
| 127 | 0x55ebac | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0xaa, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0xaa, 4) | inferred |
| 128 | 0x55ebac | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0xaa, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0xaa, 4) | inferred |
| 129 | 0x55ebac | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0xaa, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0xaa, 4) | inferred |
| 130 | 0x55ebac | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0xaa, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0xaa, 4) | inferred |
| 131 | 0x55ebac | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 132 | 0x55ebac | (unique, 0xc200, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 133 | 0x55ebb0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffc4, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 134 | 0x55ebb0 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 135 | 0x55ebb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 136 | 0x55ebb8 | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0xb8, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0xb8, 4) | inferred |
| 137 | 0x55ebb8 | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0xb8, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0xb8, 4) | inferred |
| 138 | 0x55ebb8 | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0xb8, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0xb8, 4) | inferred |
| 139 | 0x55ebb8 | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0xb8, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0xb8, 4) | inferred |
| 140 | 0x55ebb8 | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0xb8, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0xb8, 4) | inferred |
| 141 | 0x55ebb8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x3b0, 8) | inferred |
| 142 | 0x55ebb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 143 | 0x55ebc8 | (unique, 0x2b00, 1) = int_sless((ram, 0xc8eb50, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x2b00, 1) | (ram, 0xc8eb50, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 144 | 0x55ebc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x55ebd0, 1) |  | (ram, 0x55ebd0, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x55ebcc | (ram, 0xc8eb50, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xc8eb50, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 146 | 0x55ebd0 | (ram, 0xc8eb50, 4) = phi((ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (ram, 0xc8eb50, 4) | inferred |
| 147 | 0x55ebdc | (unique, 0x2b00, 1) = int_sless((ram, 0xc8eb54, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (ram, 0xc8eb54, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 148 | 0x55ebdc | if ((unique, 0x2b00, 1)) goto (ram, 0x55ebe4, 1) |  | (ram, 0x55ebe4, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x55ebe0 | (ram, 0xc8eb54, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xc8eb54, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 150 | 0x55ebe4 | (ram, 0xc8eb54, 4) = phi((ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (ram, 0xc8eb54, 4) | inferred |
| 151 | 0x55ebf0 | (unique, 0x2b00, 1) = int_sless((ram, 0xc8eb58, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x2b00, 1) | (ram, 0xc8eb58, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 152 | 0x55ebf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x55ebf8, 1) |  | (ram, 0x55ebf8, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x55ebf4 | (ram, 0xc8eb58, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xc8eb58, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 154 | 0x55ebf8 | (ram, 0xc8eb58, 4) = phi((ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (ram, 0xc8eb58, 4) | inferred |
| 155 | 0x55ec04 | (unique, 0x2b00, 1) = int_sless((ram, 0xc8eb5c, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x2b00, 1) | (ram, 0xc8eb5c, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 156 | 0x55ec04 | if ((unique, 0x2b00, 1)) goto (ram, 0x55ec0c, 1) |  | (ram, 0x55ec0c, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x55ec08 | (ram, 0xc8eb5c, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xc8eb5c, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 158 | 0x55ec0c | (ram, 0xc8eb5c, 4) = phi((ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (ram, 0xc8eb5c, 4) | inferred |
| 159 | 0x55ec1c | (unique, 0x2b00, 1) = int_sless((ram, 0xc8eb60, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x2b00, 1) | (ram, 0xc8eb60, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 160 | 0x55ec1c | if ((unique, 0x2b00, 1)) goto (ram, 0x55ec24, 1) |  | (ram, 0x55ec24, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x55ec20 | (ram, 0xc8eb60, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (ram, 0xc8eb60, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 162 | 0x55ec24 | (ram, 0xc8eb60, 4) = phi((ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (ram, 0xc8eb60, 4) | inferred |
| 163 | 0x55ec2c | *((unique, 0x100001da, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0xff, 1) | exact |
| 164 | 0x55ec2c | (ram, 0xc8eb50, 4) = indirect((ram, 0xc8eb50, 4), (const, 0x11f, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4), (const, 0x11f, 4) | inferred |
| 165 | 0x55ec2c | (ram, 0xc8eb54, 4) = indirect((ram, 0xc8eb54, 4), (const, 0x11f, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4), (const, 0x11f, 4) | inferred |
| 166 | 0x55ec2c | (ram, 0xc8eb58, 4) = indirect((ram, 0xc8eb58, 4), (const, 0x11f, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4), (const, 0x11f, 4) | inferred |
| 167 | 0x55ec2c | (ram, 0xc8eb5c, 4) = indirect((ram, 0xc8eb5c, 4), (const, 0x11f, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4), (const, 0x11f, 4) | inferred |
| 168 | 0x55ec2c | (ram, 0xc8eb60, 4) = indirect((ram, 0xc8eb60, 4), (const, 0x11f, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4), (const, 0x11f, 4) | inferred |
| 169 | 0x55ec2c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 170 | 0x55ec2c | (unique, 0x100001da, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 171 | 0x55ec2c | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 172 | 0x55ec2c | (unique, 0x100001ea, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x55ec2c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 174 | 0x55ec2c | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 175 | 0x55ec2c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 176 | 0x55ec2c | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 177 | 0x55ec2c | *((unique, 0x100001ea, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0xff, 1) | exact |
| 178 | 0x55ec2c | *((unique, 0x100001fa, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0xff, 1) | exact |
| 179 | 0x55ec2c | *((unique, 0x1000020a, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xff, 1) | exact |
| 180 | 0x55ec40 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x55ec40 | (ram, 0xc8eb50, 4) = copy((ram, 0xc8eb50, 4)) | (ram, 0xc8eb50, 4) | (ram, 0xc8eb50, 4) | inferred |
| 182 | 0x55ec40 | (ram, 0xc8eb54, 4) = copy((ram, 0xc8eb54, 4)) | (ram, 0xc8eb54, 4) | (ram, 0xc8eb54, 4) | inferred |
| 183 | 0x55ec40 | (ram, 0xc8eb58, 4) = copy((ram, 0xc8eb58, 4)) | (ram, 0xc8eb58, 4) | (ram, 0xc8eb58, 4) | inferred |
| 184 | 0x55ec40 | (ram, 0xc8eb5c, 4) = copy((ram, 0xc8eb5c, 4)) | (ram, 0xc8eb5c, 4) | (ram, 0xc8eb5c, 4) | inferred |
| 185 | 0x55ec40 | (ram, 0xc8eb60, 4) = copy((ram, 0xc8eb60, 4)) | (ram, 0xc8eb60, 4) | (ram, 0xc8eb60, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x55eaec\n0x55eb30"]
    BB1["Block 1\n0x55eb34\n0x55eb3c"]
    BB2["Block 2\n0x55eb40\n0x55eb68"]
    BB3["Block 3\n0x55eb6c\n0x55eb7c"]
    BB4["Block 4\n0x55eb80\n0x55eb8c"]
    BB5["Block 5\n0x55eb90\n0x55ebc8"]
    BB6["Block 6\n0x55ebcc\n0x55ebcc"]
    BB7["Block 7\n0x55ebd0\n0x55ebdc"]
    BB8["Block 8\n0x55ebe0\n0x55ebe0"]
    BB9["Block 9\n0x55ebe4\n0x55ebf0"]
    BB10["Block 10\n0x55ebf4\n0x55ebf4"]
    BB11["Block 11\n0x55ebf8\n0x55ec04"]
    BB12["Block 12\n0x55ec08\n0x55ec08"]
    BB13["Block 13\n0x55ec0c\n0x55ec1c"]
    BB14["Block 14\n0x55ec20\n0x55ec20"]
    BB15["Block 15\n0x55ec24\n0x55ec40"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55eaec | 0x55eb30 | 0 | 2 |
| 1 | 0x55eb34 | 0x55eb3c | 1 | 1 |
| 2 | 0x55eb40 | 0x55eb68 | 2 | 2 |
| 3 | 0x55eb6c | 0x55eb7c | 1 | 1 |
| 4 | 0x55eb80 | 0x55eb8c | 2 | 2 |
| 5 | 0x55eb90 | 0x55ebc8 | 2 | 2 |
| 6 | 0x55ebcc | 0x55ebcc | 1 | 1 |
| 7 | 0x55ebd0 | 0x55ebdc | 2 | 2 |
| 8 | 0x55ebe0 | 0x55ebe0 | 1 | 1 |
| 9 | 0x55ebe4 | 0x55ebf0 | 2 | 2 |
| 10 | 0x55ebf4 | 0x55ebf4 | 1 | 1 |
| 11 | 0x55ebf8 | 0x55ec04 | 2 | 2 |
| 12 | 0x55ec08 | 0x55ec08 | 1 | 1 |
| 13 | 0x55ec0c | 0x55ec1c | 2 | 2 |
| 14 | 0x55ec20 | 0x55ec20 | 1 | 1 |
| 15 | 0x55ec24 | 0x55ec40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x55eaec\n0x55eb33"]
    BB1["Block 1\n0x55eb34\n0x55eb3f"]
    BB2["Block 2\n0x55eb40\n0x55eb6b"]
    BB3["Block 3\n0x55eb6c\n0x55eb7f"]
    BB4["Block 4\n0x55eb80\n0x55eb8f"]
    BB5["Block 5\n0x55eb90\n0x55ebcb"]
    BB6["Block 6\n0x55ebcc\n0x55ebcf"]
    BB7["Block 7\n0x55ebd0\n0x55ebdf"]
    BB8["Block 8\n0x55ebe0\n0x55ebe3"]
    BB9["Block 9\n0x55ebe4\n0x55ebf3"]
    BB10["Block 10\n0x55ebf4\n0x55ebf7"]
    BB11["Block 11\n0x55ebf8\n0x55ec07"]
    BB12["Block 12\n0x55ec08\n0x55ec0b"]
    BB13["Block 13\n0x55ec0c\n0x55ec1f"]
    BB14["Block 14\n0x55ec20\n0x55ec23"]
    BB15["Block 15\n0x55ec24\n0x55ec43"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55eaec | 0x55eb33 | 18 |
| 1 | 0x55eb34 | 0x55eb3f | 3 |
| 2 | 0x55eb40 | 0x55eb6b | 11 |
| 3 | 0x55eb6c | 0x55eb7f | 5 |
| 4 | 0x55eb80 | 0x55eb8f | 4 |
| 5 | 0x55eb90 | 0x55ebcb | 15 |
| 6 | 0x55ebcc | 0x55ebcf | 1 |
| 7 | 0x55ebd0 | 0x55ebdf | 4 |
| 8 | 0x55ebe0 | 0x55ebe3 | 1 |
| 9 | 0x55ebe4 | 0x55ebf3 | 4 |
| 10 | 0x55ebf4 | 0x55ebf7 | 1 |
| 11 | 0x55ebf8 | 0x55ec07 | 4 |
| 12 | 0x55ec08 | 0x55ec0b | 1 |
| 13 | 0x55ec0c | 0x55ec1f | 5 |
| 14 | 0x55ec20 | 0x55ec23 | 1 |
| 15 | 0x55ec24 | 0x55ec43 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindEditableMaterialList["FindEditableMaterialList"]
    SetClump_caller["SetClump"]
    SetClump_caller --> FindEditableMaterialList
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    FindEditableMaterialList -->|"call"| RpClumpForAllAtomics_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    FindEditableMaterialList -->|"call"| RpGeometryForAllMaterials_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    FindEditableMaterialList -->|"call"| RpGeometryForAllMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55eb20` | No | Yes | RpClumpForAllAtomics |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55eb58` | No | Yes | RpGeometryForAllMaterials |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55eb78` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875960` | — | — | INDIRECTION | No | Yes |
| `0x8c43a0` | — | — | DATA | No | Yes |
| `0x55e234` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
