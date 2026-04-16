# Function: `CreateInstance`

> **Qualified Name:** `CVehicleModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ecd0` |
| **Signature** | `RwObject * CreateInstance(CVehicleModelInfo * this)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x55ecd0` .. `0x55eedb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:822
DWARF DIE: 8197a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ecd0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwObject * CreateInstance(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateInstance @ 0x324110 | CClumpModelInfo
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: ChooseComponent @ 0x55eedc | CVehicleModelInfo
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwFrameTransform @ 0x3301f0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: ChooseSecondComponent @ 0x55effc | CVehicleModelInfo
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:822
   DWARF DIE: 8197a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CVehicleModelInfo * this) */

RwObject * __thiscall CVehicleModelInfo::CreateInstance(CVehicleModelInfo *this)

{
  int32 iVar1;
  RpClump *pClump;
  RwFrame *parent;
  RpAtomic *pRVar2;
  RwFrame *pRVar3;
  
                    /* Unresolved local var: RpClump * pClump@[???] */
  pClump = (RpClump *)CClumpModelInfo::CreateInstance(&this->super_CClumpModelInfo);
  if (this->m_pStructure->m_numXtraAtomics == '\0') {
    iVar1 = 0xff;
    ms_compsUsed[0] = -1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: int32 index@[???] */
    if (((VEHICLE_TYPE_PLANE < this->m_vehicleType) &&
        (1 < (uint)(this->m_vehicleType + ~VEHICLE_TYPE_FAKE_PLANE))) ||
       (parent = CClumpModelInfo::GetFrameFromId(pClump,1), parent == (RwFrame *)0x0)) {
      parent = (pClump->object).parent;
    }
    iVar1 = ChooseComponent(this);
    if ((iVar1 != -1) &&
       (pRVar2 = this->m_pStructure->m_pXtraAtomic[iVar1], pRVar2 != (RpAtomic *)0x0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
      pRVar2 = RpAtomicClone(pRVar2);
      pRVar3 = RwFrameCreate();
      RwFrameTransform(pRVar3,(RwMatrix *)
                              ((long)(this->m_pStructure->m_pXtraAtomic[iVar1]->object).object.
                                     parent + 0x20),rwCOMBINEREPLACE);
      RpAtomicSetFrame(pRVar2,pRVar3);
      RpClumpAddAtomic(pClump,pRVar2);
      pRVar2 = this->m_pStructure->m_pXtraAtomicLOD[iVar1];
      if (pRVar2 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpAtomic * pAtomic2@[???] */
        pRVar2 = RpAtomicClone(pRVar2);
        RpAtomicSetFrame(pRVar2,pRVar3);
        RpClumpAddAtomic(pClump,pRVar2);
      }
      RwFrameAddChild(parent,pRVar3);
    }
    ms_compsUsed[0] = (int8)iVar1;
    iVar1 = ChooseSecondComponent(this);
    if ((iVar1 != -1) &&
       (pRVar2 = this->m_pStructure->m_pXtraAtomic[iVar1], pRVar2 != (RpAtomic *)0x0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
      pRVar2 = RpAtomicClone(pRVar2);
      pRVar3 = RwFrameCreate();
      RwFrameTransform(pRVar3,(RwMatrix *)
                              ((long)(this->m_pStructure->m_pXtraAtomic[iVar1]->object).object.
                                     parent + 0x20),rwCOMBINEREPLACE);
      RpAtomicSetFrame(pRVar2,pRVar3);
      RpClumpAddAtomic(pClump,pRVar2);
      pRVar2 = this->m_pStructure->m_pXtraAtomicLOD[iVar1];
      if (pRVar2 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RpAtomic * pAtomic2@[???] */
        pRVar2 = RpAtomicClone(pRVar2);
        RpAtomicSetFrame(pRVar2,pRVar3);
        RpClumpAddAtomic(pClump,pRVar2);
      }
      RwFrameAddChild(parent,pRVar3);
    }
  }
  ms_compsUsed[1] = (int8)iVar1;
  RpClumpForAllAtomics(pClump,SetEnvironmentMapAtomicCB,(void *)0x0);
  return &pClump->object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ecec` | **CALL** | `(unique, 0x10000293, 8)` | `(ram, 0x324110, 8), (unique, 0x1000028b, 8)` | Direct function call |
| 1 | `0x55ecec` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55ecec` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x55ecec` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x55ecec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 5 | `0x55ecf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55ecf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55ecf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x55ecf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ecfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x55ecfc` | **CBRANCH** | `` | `(ram, 0x55ee90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55ed00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x55ed00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55ed08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 14 | `0x55ed08` | **CBRANCH** | `` | `(ram, 0x55ed18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55ed0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 16 | `0x55ed14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x1000029b, 4)` | Unsigned integer less-than (<) |
| 17 | `0x55ed14` | **CBRANCH** | `` | `(ram, 0x55ed2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55ed14` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 19 | `0x55ed20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x55ed20` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55ed20` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55ed28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x55ed28` | **CBRANCH** | `` | `(ram, 0x55ed30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55ed2c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x55ed2c` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55ed2c` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x55ed2c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55ed2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55ed30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x55ed30` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55ed30` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55ed34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55eedc, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x55ed34` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x55ed34` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55ed3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 36 | `0x55ed40` | **CBRANCH** | `` | `(ram, 0x55edd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x55ed44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x55ed44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55ed48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x55ed4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x55ed4c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55ed4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x55ed50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x55ed50` | **CBRANCH** | `` | `(ram, 0x55edd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x55ed54` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x55ed54` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x55ed58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x55ed58` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55ed58` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55ed60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 51 | `0x55ed60` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55ed60` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x55ed64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x55ed64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55ed78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x55ed78` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55ed78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x55ed7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x55ed7c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55ed7c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55ed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55ed80` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x20, 8)` | Integer addition |
| 63 | `0x55ed80` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 64 | `0x55ed80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 65 | `0x55ed84` | **CALL** | `` | `(ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 66 | `0x55ed84` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x55ed84` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55ed90` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x55ed90` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55ed90` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55ed9c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x55ed9c` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55ed9c` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x55eda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x55eda0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55eda8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x55eda8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55eda8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x55edac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x55edac` | **CBRANCH** | `` | `(ram, 0x55edcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x55edb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x55edb0` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55edb0` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x55edbc` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x55edbc` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55edbc` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x55edc8` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x55edc8` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x55edc8` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x55edcc` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x55edcc` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x55edd4` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x55edd4` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x55edd4` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55edd8` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x55ede4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x55ede8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55effc, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x55ede8` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(unique, 0x74700, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x55ede8` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55edf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 101 | `0x55edf4` | **CBRANCH** | `` | `(ram, 0x55eea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x55edf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x55edf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55edfc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x55ee00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x55ee00` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55ee00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x55ee04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x55ee04` | **CBRANCH** | `` | `(ram, 0x55eea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x55ee08` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x55ee08` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x55ee0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x55ee0c` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x55ee0c` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x55ee14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 116 | `0x55ee14` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x55ee14` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x55ee18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x55ee18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x55ee2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x55ee2c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55ee2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x55ee30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x55ee30` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x55ee30` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x55ee30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55ee34` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x20, 8)` | Integer addition |
| 128 | `0x55ee34` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x55ee34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 130 | `0x55ee38` | **CALL** | `` | `(ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 131 | `0x55ee38` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x55ee38` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55ee44` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x55ee44` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x55ee44` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x55ee50` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x55ee50` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x55ee50` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55ee54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x55ee54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x55ee5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x55ee5c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x55ee5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x55ee60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x55ee60` | **CBRANCH** | `` | `(ram, 0x55ee80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x55ee64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x55ee64` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55ee64` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55ee70` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x55ee70` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x55ee70` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x55ee7c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x55ee7c` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55ee7c` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x55ee80` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x55ee80` | **MULTIEQUAL** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x55ee88` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x55ee88` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x55ee88` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x55ee8c` | **BRANCH** | `` | `(ram, 0x55eea0, 1)` | Unconditional jump to target address |
| 161 | `0x55ee9c` | **COPY** | `(ram, 0xc8daa8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 162 | `0x55ee9c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 163 | `0x55eea0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x55eea0` | **MULTIEQUAL** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x55eeb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x55eebc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8), (...` | Direct function call |
| 167 | `0x55eebc` | **INDIRECT** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55eebc` | **INDIRECT** | `(ram, 0xc8daa9, 1)` | `(unique, 0x74700, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x55eebc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0x55f164, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x55eec0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x55eed8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002bf, 8)` | Return from current function |
| 172 | `0x55eed8` | **COPY** | `(ram, 0xc8daa8, 1)` | `(ram, 0xc8daa8, 1)` | Direct copy/assignment of a value |
| 173 | `0x55eed8` | **COPY** | `(ram, 0xc8daa9, 1)` | `(ram, 0xc8daa9, 1)` | Direct copy/assignment of a value |
| 174 | `0x55eed8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | ? | — | 120 | 181 | 61 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 224 | 285 | 61 |
| parent | (register, 0x4000, 8) | ? | — | 78 | 831 | 753 |
| parent | (register, 0x40a8, 8) | ? | — | 181 | 831 | 650 |
| parent | (register, 0x40a8, 8) | ? | — | 83 | 831 | 748 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 112 | 117 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 117 | 154 | 37 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 165 | 169 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 169 | 177 | 8 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 216 | 221 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 221 | 258 | 37 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 269 | 273 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 273 | 281 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 190 | 1263 | 1073 |
| iVar1 | (register, 0x4000, 4) | ? | — | 86 | 1261 | 1175 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 438 | 874 | 436 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 846 | 874 | 28 |
| pClump | (register, 0x4000, 8) | ? | — | 78 | 1265 | 1187 |
| this | (register, 0x4000, 8) | ? | — | 86 | 1264 | 1178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| parent | (register, 0x40a8, 8) | 0x55ed30 | CALL@0x55edd4, CALL@0x55ee88 |
| iVar1 | (register, 0x40b0, 4) | 0x55eea0 | SUBPIECE@0x55eeb4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 80

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ecd0 | — |
| block_1 | BlockNode | B1 | 0x55ee90 | — |
| block_2 | BlockNode | B2 | 0x55ed00 | — |
| block_3 | BlockNode | B3 | 0x55ed0c | — |
| block_4 | BlockNode | B4 | 0x55ed18 | — |
| block_5 | BlockNode | B5 | 0x55ed2c | — |
| block_6 | BlockNode | B6 | 0x55ed30 | — |
| block_7 | BlockNode | B7 | 0x55ed44 | — |
| block_8 | BlockNode | B8 | 0x55ed54 | — |
| block_9 | BlockNode | B9 | 0x55edb0 | — |
| block_10 | BlockNode | B10 | 0x55edcc | — |
| block_11 | BlockNode | B11 | 0x55edd8 | — |
| block_12 | BlockNode | B12 | 0x55edf8 | — |
| block_13 | BlockNode | B13 | 0x55ee08 | — |
| block_14 | BlockNode | B14 | 0x55ee64 | — |
| block_15 | BlockNode | B15 | 0x55ee80 | — |
| block_16 | BlockNode | B16 | 0x55eea0 | — |
| stmt_0 | StmtNode | call | 0x55ecec | 0 |
| expr_1 | ExprNode | (unique, 0x10000293, 8) (ram, 0x324110, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ecec | 1 |
| expr_3 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ecec | 2 |
| expr_5 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ecec | 3 |
| expr_7 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ecec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000293, 8) | — | — |
| stmt_10 | StmtNode | load | 0x55ecf0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ecf0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_14 | StmtNode | load | 0x55ecf8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ecf8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ecfc | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x55ecfc | 10 |
| expr_21 | ExprNode | None (ram, 0x55ee90, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x55ed00 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ed00 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55ed08 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55ed08 | 14 |
| expr_29 | ExprNode | None (ram, 0x55ed18, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ed0c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55ed14 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x1000029b, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x55ed14 | 17 |
| expr_35 | ExprNode | None (ram, 0x55ed2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ed14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000029b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | call | 0x55ed20 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55ed20 | 20 |
| expr_41 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55ed20 | 21 |
| expr_43 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ed28 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55ed28 | 23 |
| expr_47 | ExprNode | None (ram, 0x55ed30, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | load | 0x55ed2c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55ed2c | 25 |
| expr_51 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55ed2c | 26 |
| expr_53 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x55ed2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55ed2c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55ed30 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55ed30 | 30 |
| expr_61 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x55ed30 | 31 |
| expr_63 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_64 | StmtNode | call | 0x55ed34 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x55eedc, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ed34 | 33 |
| expr_67 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55ed34 | 34 |
| expr_69 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55ed3c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x55ed40 | 36 |
| expr_73 | ExprNode | None (ram, 0x55edd8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x55ed44 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55ed44 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55ed48 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | load | 0x55ed4c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55ed4c | 41 |
| expr_83 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55ed4c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x55ed50 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x55ed50 | 44 |
| expr_89 | ExprNode | None (ram, 0x55edd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x55ed54 | 45 |
| expr_91 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55ed54 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | call | 0x55ed58 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55ed58 | 48 |
| expr_97 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55ed58 | 49 |
| expr_99 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | call | 0x55ed60 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55ed60 | 51 |
| expr_103 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55ed60 | 52 |
| expr_105 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | load | 0x55ed64 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55ed64 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_110 | StmtNode | load | 0x55ed78 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55ed78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55ed78 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x55ed7c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55ed7c | 59 |
| expr_119 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55ed7c | 60 |
| expr_121 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55ed7c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55ed80 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55ed80 | 63 |
| expr_127 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55ed80 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_130 | StmtNode | call | 0x55ed84 | 65 |
| expr_131 | ExprNode | None (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x55ed84 | 66 |
| expr_133 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55ed84 | 67 |
| expr_135 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | call | 0x55ed90 | 68 |
| expr_137 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55ed90 | 69 |
| expr_139 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55ed90 | 70 |
| expr_141 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | call | 0x55ed9c | 71 |
| expr_143 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55ed9c | 72 |
| expr_145 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55ed9c | 73 |
| expr_147 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | load | 0x55eda0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55eda0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_152 | StmtNode | load | 0x55eda8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55eda8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4040, 8), (const, 0x328, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55eda8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x55edac | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x55edac | 80 |
| expr_161 | ExprNode | None (ram, 0x55edcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x55edb0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55edb0 | 82 |
| expr_165 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55edb0 | 83 |
| expr_167 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xa9, 4) | — | — |
| stmt_168 | StmtNode | call | 0x55edbc | 84 |
| expr_169 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55edbc | 85 |
| expr_171 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55edbc | 86 |
| expr_173 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xad, 4) | — | — |
| stmt_174 | StmtNode | call | 0x55edc8 | 87 |
| expr_175 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55edc8 | 88 |
| expr_177 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xb1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55edc8 | 89 |
| expr_179 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xb1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x55edcc | 90 |
| expr_181 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x55edcc | 91 |
| expr_183 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_184 | StmtNode | call | 0x55edd4 | 92 |
| expr_185 | ExprNode | None (ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x55edd4 | 93 |
| expr_187 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55edd4 | 94 |
| expr_189 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xb5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55edd8 | 95 |
| expr_191 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x55ede4 | 96 |
| expr_193 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x55ede8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x55effc, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55ede8 | 98 |
| expr_197 | ExprNode | (ram, 0xc8daa8, 1) (unique, 0x74700, 1), (const, 0xbe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55ede8 | 99 |
| expr_199 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xbe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55edf0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x55edf4 | 101 |
| expr_203 | ExprNode | None (ram, 0x55eea0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x55edf8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55edf8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55edfc | 104 |
| expr_209 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | load | 0x55ee00 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55ee00 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55ee00 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_216 | StmtNode | assignment | 0x55ee04 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x55ee04 | 109 |
| expr_219 | ExprNode | None (ram, 0x55eea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x55ee08 | 110 |
| expr_221 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x55ee08 | 111 |
| expr_223 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x55ee0c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55ee0c | 113 |
| expr_227 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xdd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x55ee0c | 114 |
| expr_229 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xdd, 4) | — | — |
| stmt_230 | StmtNode | call | 0x55ee14 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55ee14 | 116 |
| expr_233 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xe0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55ee14 | 117 |
| expr_235 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xe0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x55ee18 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x55ee18 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_240 | StmtNode | load | 0x55ee2c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55ee2c | 121 |
| expr_243 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55ee2c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x55ee30 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55ee30 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x55ee30 | 125 |
| expr_251 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55ee30 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x55ee34 | 127 |
| expr_255 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55ee34 | 128 |
| expr_257 | ExprNode | (unique, 0x100002af, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55ee34 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_260 | StmtNode | call | 0x55ee38 | 130 |
| expr_261 | ExprNode | None (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x55ee38 | 131 |
| expr_263 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xfa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55ee38 | 132 |
| expr_265 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xfa, 4) | — | — |
| stmt_266 | StmtNode | call | 0x55ee44 | 133 |
| expr_267 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55ee44 | 134 |
| expr_269 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0xfe, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x55ee44 | 135 |
| expr_271 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0xfe, 4) | — | — |
| stmt_272 | StmtNode | call | 0x55ee50 | 136 |
| expr_273 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x55ee50 | 137 |
| expr_275 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x102, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x55ee50 | 138 |
| expr_277 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x102, 4) | — | — |
| stmt_278 | StmtNode | load | 0x55ee54 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x55ee54 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_282 | StmtNode | load | 0x55ee5c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55ee5c | 142 |
| expr_285 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x328, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x55ee5c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x55ee60 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x55ee60 | 145 |
| expr_291 | ExprNode | None (ram, 0x55ee80, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x55ee64 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x55ee64 | 147 |
| expr_295 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x111, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55ee64 | 148 |
| expr_297 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x111, 4) | — | — |
| stmt_298 | StmtNode | call | 0x55ee70 | 149 |
| expr_299 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55ee70 | 150 |
| expr_301 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x115, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55ee70 | 151 |
| expr_303 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x115, 4) | — | — |
| stmt_304 | StmtNode | call | 0x55ee7c | 152 |
| expr_305 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55ee7c | 153 |
| expr_307 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x119, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55ee7c | 154 |
| expr_309 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x119, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55ee80 | 155 |
| expr_311 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x55ee80 | 156 |
| expr_313 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | — | — |
| stmt_314 | StmtNode | call | 0x55ee88 | 157 |
| expr_315 | ExprNode | None (ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55ee88 | 158 |
| expr_317 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x11d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x55ee88 | 159 |
| expr_319 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1), (const, 0x11d, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x55ee8c | 160 |
| expr_321 | ExprNode | None (ram, 0x55eea0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x55ee9c | 161 |
| expr_323 | ExprNode | (ram, 0xc8daa8, 1) (const, 0xff, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x55ee9c | 162 |
| expr_325 | ExprNode | (register, 0x40b0, 4) (const, 0xff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x55eea0 | 163 |
| expr_327 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_328 | StmtNode | assignment | 0x55eea0 | 164 |
| expr_329 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)... | — | — |
| stmt_330 | StmtNode | assignment | 0x55eeb4 | 165 |
| expr_331 | ExprNode | (unique, 0x74700, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x55eebc | 166 |
| expr_333 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8), (con... | — | — |
| stmt_334 | StmtNode | assignment | 0x55eebc | 167 |
| expr_335 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1), (const, 0x12b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55eebc | 168 |
| expr_337 | ExprNode | (ram, 0xc8daa9, 1) (unique, 0x74700, 1), (const, 0x12b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55eebc | 169 |
| expr_339 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0x55f164, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x55eec0 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | return | 0x55eed8 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55eed8 | 172 |
| expr_345 | ExprNode | (ram, 0xc8daa8, 1) (ram, 0xc8daa8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x55eed8 | 173 |
| expr_347 | ExprNode | (ram, 0xc8daa9, 1) (ram, 0xc8daa9, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x55eed8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ecec | (unique, 0x10000293, 8) = (ram, 0x324110, 8)((unique, 0x1000028b, 8)) | (unique, 0x10000293, 8) | (ram, 0x324110, 8), (unique, 0x1000028b, 8) | inferred |
| 1 | 0x55ecec | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x24, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x24, 4) | inferred |
| 2 | 0x55ecec | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x24, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x24, 4) | inferred |
| 3 | 0x55ecec | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x55ecec | (register, 0x4000, 8) = cast((unique, 0x10000293, 8)) | (register, 0x4000, 8) | (unique, 0x10000293, 8) | inferred |
| 5 | 0x55ecf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55ecf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 7 | 0x55ecf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x55ecf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 9 | 0x55ecfc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x55ecfc | if ((unique, 0x31500, 1)) goto (ram, 0x55ee90, 1) |  | (ram, 0x55ee90, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x55ed00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x55ed00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x55ed08 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x55ed08 | if ((unique, 0x2400, 1)) goto (ram, 0x55ed18, 1) |  | (ram, 0x55ed18, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x55ed0c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | exact |
| 16 | 0x55ed14 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x1000029b, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x1000029b, 4) | inferred |
| 17 | 0x55ed14 | if ((unique, 0x1d00, 1)) goto (ram, 0x55ed2c, 1) |  | (ram, 0x55ed2c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x55ed14 | (unique, 0x1000029b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000029b, 4) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x55ed20 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 20 | 0x55ed20 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x4e, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x4e, 4) | inferred |
| 21 | 0x55ed20 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x4e, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x4e, 4) | inferred |
| 22 | 0x55ed28 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55ed28 | if ((unique, 0x31400, 1)) goto (ram, 0x55ed30, 1) |  | (ram, 0x55ed30, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x55ed2c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x55ed2c | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | inferred |
| 26 | 0x55ed2c | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 27 | 0x55ed2c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x55ed2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 29 | 0x55ed30 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x55ed30 | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | inferred |
| 31 | 0x55ed30 | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 32 | 0x55ed34 | (register, 0x4000, 4) = (ram, 0x55eedc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x55eedc, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x55ed34 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x56, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x56, 4) | inferred |
| 34 | 0x55ed34 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x56, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x56, 4) | inferred |
| 35 | 0x55ed3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 36 | 0x55ed40 | if ((register, 0x108, 1)) goto (ram, 0x55edd8, 1) |  | (ram, 0x55edd8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x55ed44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x55ed44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 39 | 0x55ed48 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 40 | 0x55ed4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x55ed4c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 42 | 0x55ed4c | (unique, 0xc200, 8) = ptradd((unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x55ed50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55ed50 | if ((unique, 0x31600, 1)) goto (ram, 0x55edd8, 1) |  | (ram, 0x55edd8, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x55ed54 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 46 | 0x55ed54 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 47 | 0x55ed58 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x55ed58 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x75, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x75, 4) | inferred |
| 49 | 0x55ed58 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x75, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x75, 4) | inferred |
| 50 | 0x55ed60 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 51 | 0x55ed60 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x78, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x78, 4) | inferred |
| 52 | 0x55ed60 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x78, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x78, 4) | inferred |
| 53 | 0x55ed64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x55ed64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 55 | 0x55ed78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x55ed78 | (unique, 0x10000153, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 57 | 0x55ed78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000153, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x55ed7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x55ed7c | (unique, 0x1000023b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x55ed7c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x55ed7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 62 | 0x55ed80 | (unique, 0x100002a7, 8) = (unique, 0x1000029f, 8) + (const, 0x20, 8) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x20, 8) | exact |
| 63 | 0x55ed80 | (unique, 0x1000029f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000029f, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x55ed80 | (unique, 0x23700, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a7, 8) | inferred |
| 65 | 0x55ed84 | (ram, 0x3301f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 66 | 0x55ed84 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x92, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x92, 4) | inferred |
| 67 | 0x55ed84 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x92, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x92, 4) | inferred |
| 68 | 0x55ed90 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x55ed90 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x96, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x96, 4) | inferred |
| 70 | 0x55ed90 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x96, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x96, 4) | inferred |
| 71 | 0x55ed9c | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x55ed9c | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x9a, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x9a, 4) | inferred |
| 73 | 0x55ed9c | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x9a, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x9a, 4) | inferred |
| 74 | 0x55eda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x55eda0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 76 | 0x55eda8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x55eda8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x1000017b, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 78 | 0x55eda8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x55edac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x55edac | if ((unique, 0x31600, 1)) goto (ram, 0x55edcc, 1) |  | (ram, 0x55edcc, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x55edb0 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x55edb0 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xa9, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xa9, 4) | inferred |
| 83 | 0x55edb0 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xa9, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xa9, 4) | inferred |
| 84 | 0x55edbc | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x55edbc | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xad, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xad, 4) | inferred |
| 86 | 0x55edbc | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xad, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xad, 4) | inferred |
| 87 | 0x55edc8 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x55edc8 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xb1, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xb1, 4) | inferred |
| 89 | 0x55edc8 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xb1, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xb1, 4) | inferred |
| 90 | 0x55edcc | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | inferred |
| 91 | 0x55edcc | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 92 | 0x55edd4 | (ram, 0x32f970, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) |  | (ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x55edd4 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xb5, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xb5, 4) | inferred |
| 94 | 0x55edd4 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xb5, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xb5, 4) | inferred |
| 95 | 0x55edd8 | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 96 | 0x55ede4 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 97 | 0x55ede8 | (register, 0x4000, 4) = (ram, 0x55effc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x55effc, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x55ede8 | (ram, 0xc8daa8, 1) = indirect((unique, 0x74700, 1), (const, 0xbe, 4)) | (ram, 0xc8daa8, 1) | (unique, 0x74700, 1), (const, 0xbe, 4) | inferred |
| 99 | 0x55ede8 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xbe, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xbe, 4) | inferred |
| 100 | 0x55edf0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 101 | 0x55edf4 | if ((register, 0x108, 1)) goto (ram, 0x55eea0, 1) |  | (ram, 0x55eea0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x55edf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x55edf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 104 | 0x55edfc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 105 | 0x55ee00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x55ee00 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x100001a3, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 107 | 0x55ee00 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 108 | 0x55ee04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x55ee04 | if ((unique, 0x31600, 1)) goto (ram, 0x55eea0, 1) |  | (ram, 0x55eea0, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x55ee08 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 111 | 0x55ee08 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 112 | 0x55ee0c | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x55ee0c | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xdd, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xdd, 4) | inferred |
| 114 | 0x55ee0c | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xdd, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xdd, 4) | inferred |
| 115 | 0x55ee14 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 116 | 0x55ee14 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xe0, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xe0, 4) | inferred |
| 117 | 0x55ee14 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xe0, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xe0, 4) | inferred |
| 118 | 0x55ee18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x55ee18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 120 | 0x55ee2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x55ee2c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 122 | 0x55ee2c | (unique, 0xc200, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 123 | 0x55ee30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x55ee30 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x55ee30 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 126 | 0x55ee30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 127 | 0x55ee34 | (unique, 0x100002b7, 8) = (unique, 0x100002af, 8) + (const, 0x20, 8) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x20, 8) | exact |
| 128 | 0x55ee34 | (unique, 0x100002af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x55ee34 | (unique, 0x23700, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b7, 8) | inferred |
| 130 | 0x55ee38 | (ram, 0x3301f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 131 | 0x55ee38 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xfa, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xfa, 4) | inferred |
| 132 | 0x55ee38 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xfa, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xfa, 4) | inferred |
| 133 | 0x55ee44 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x55ee44 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0xfe, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0xfe, 4) | inferred |
| 135 | 0x55ee44 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0xfe, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0xfe, 4) | inferred |
| 136 | 0x55ee50 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x55ee50 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x102, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x102, 4) | inferred |
| 138 | 0x55ee50 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x102, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x102, 4) | inferred |
| 139 | 0x55ee54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x55ee54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 141 | 0x55ee5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x55ee5c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 143 | 0x55ee5c | (unique, 0xc200, 8) = ptradd((unique, 0x100001f3, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x55ee60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x55ee60 | if ((unique, 0x31600, 1)) goto (ram, 0x55ee80, 1) |  | (ram, 0x55ee80, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x55ee64 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x55ee64 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x111, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x111, 4) | inferred |
| 148 | 0x55ee64 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x111, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x111, 4) | inferred |
| 149 | 0x55ee70 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x55ee70 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x115, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x115, 4) | inferred |
| 151 | 0x55ee70 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x115, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x115, 4) | inferred |
| 152 | 0x55ee7c | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x55ee7c | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x119, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x119, 4) | inferred |
| 154 | 0x55ee7c | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x119, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x119, 4) | inferred |
| 155 | 0x55ee80 | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1) | inferred |
| 156 | 0x55ee80 | (ram, 0xc8daa9, 1) = phi((ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (ram, 0xc8daa9, 1) | inferred |
| 157 | 0x55ee88 | (ram, 0x32f970, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) |  | (ram, 0x32f970, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x55ee88 | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x11d, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x11d, 4) | inferred |
| 159 | 0x55ee88 | (ram, 0xc8daa9, 1) = indirect((ram, 0xc8daa9, 1), (const, 0x11d, 4)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1), (const, 0x11d, 4) | inferred |
| 160 | 0x55ee8c | branch((ram, 0x55eea0, 1)) |  | (ram, 0x55eea0, 1) | inferred |
| 161 | 0x55ee9c | (ram, 0xc8daa8, 1) = copy((const, 0xff, 1)) | (ram, 0xc8daa8, 1) | (const, 0xff, 1) | inferred |
| 162 | 0x55ee9c | (register, 0x40b0, 4) = copy((const, 0xff, 4)) | (register, 0x40b0, 4) | (const, 0xff, 4) | inferred |
| 163 | 0x55eea0 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 164 | 0x55eea0 | (ram, 0xc8daa8, 1) = phi((ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0xc8daa8, 1), (ram, 0... | inferred |
| 165 | 0x55eeb4 | (unique, 0x74700, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 166 | 0x55eebc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000e3, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8),... | inferred |
| 167 | 0x55eebc | (ram, 0xc8daa8, 1) = indirect((ram, 0xc8daa8, 1), (const, 0x12b, 4)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1), (const, 0x12b, 4) | inferred |
| 168 | 0x55eebc | (ram, 0xc8daa9, 1) = indirect((unique, 0x74700, 1), (const, 0x12b, 4)) | (ram, 0xc8daa9, 1) | (unique, 0x74700, 1), (const, 0x12b, 4) | inferred |
| 169 | 0x55eebc | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0x55f164, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0x55f164, 8) | inferred |
| 170 | 0x55eec0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x55eed8 | return (unique, 0x100002bf, 8) |  | (const, 0x0, 8), (unique, 0x100002bf, 8) | inferred |
| 172 | 0x55eed8 | (ram, 0xc8daa8, 1) = copy((ram, 0xc8daa8, 1)) | (ram, 0xc8daa8, 1) | (ram, 0xc8daa8, 1) | inferred |
| 173 | 0x55eed8 | (ram, 0xc8daa9, 1) = copy((ram, 0xc8daa9, 1)) | (ram, 0xc8daa9, 1) | (ram, 0xc8daa9, 1) | inferred |
| 174 | 0x55eed8 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x55ecd0\n0x55ecfc"]
    BB1["Block 1\n0x55ee90\n0x55ee9c"]
    BB2["Block 2\n0x55ed00\n0x55ed08"]
    BB3["Block 3\n0x55ed0c\n0x55ed14"]
    BB4["Block 4\n0x55ed18\n0x55ed28"]
    BB5["Block 5\n0x55ed2c\n0x55ed2c"]
    BB6["Block 6\n0x55ed30\n0x55ed40"]
    BB7["Block 7\n0x55ed44\n0x55ed50"]
    BB8["Block 8\n0x55ed54\n0x55edac"]
    BB9["Block 9\n0x55edb0\n0x55edc8"]
    BB10["Block 10\n0x55edcc\n0x55edd4"]
    BB11["Block 11\n0x55edd8\n0x55edf4"]
    BB12["Block 12\n0x55edf8\n0x55ee04"]
    BB13["Block 13\n0x55ee08\n0x55ee60"]
    BB14["Block 14\n0x55ee64\n0x55ee7c"]
    BB15["Block 15\n0x55ee80\n0x55ee8c"]
    BB16["Block 16\n0x55eea0\n0x55eed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ecd0 | 0x55ecfc | 0 | 2 |
| 1 | 0x55ee90 | 0x55ee9c | 1 | 1 |
| 2 | 0x55ed00 | 0x55ed08 | 1 | 2 |
| 3 | 0x55ed0c | 0x55ed14 | 1 | 2 |
| 4 | 0x55ed18 | 0x55ed28 | 2 | 2 |
| 5 | 0x55ed2c | 0x55ed2c | 2 | 1 |
| 6 | 0x55ed30 | 0x55ed40 | 2 | 2 |
| 7 | 0x55ed44 | 0x55ed50 | 1 | 2 |
| 8 | 0x55ed54 | 0x55edac | 1 | 2 |
| 9 | 0x55edb0 | 0x55edc8 | 1 | 1 |
| 10 | 0x55edcc | 0x55edd4 | 2 | 1 |
| 11 | 0x55edd8 | 0x55edf4 | 3 | 2 |
| 12 | 0x55edf8 | 0x55ee04 | 1 | 2 |
| 13 | 0x55ee08 | 0x55ee60 | 1 | 2 |
| 14 | 0x55ee64 | 0x55ee7c | 1 | 1 |
| 15 | 0x55ee80 | 0x55ee8c | 2 | 1 |
| 16 | 0x55eea0 | 0x55eed8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x55ecd0\n0x55ecff"]
    BB1["Block 1\n0x55ed00\n0x55ed0b"]
    BB2["Block 2\n0x55ed0c\n0x55ed17"]
    BB3["Block 3\n0x55ed18\n0x55ed2b"]
    BB4["Block 4\n0x55ed2c\n0x55ed2f"]
    BB5["Block 5\n0x55ed30\n0x55ed43"]
    BB6["Block 6\n0x55ed44\n0x55ed53"]
    BB7["Block 7\n0x55ed54\n0x55edaf"]
    BB8["Block 8\n0x55edb0\n0x55edcb"]
    BB9["Block 9\n0x55edcc\n0x55edd7"]
    BB10["Block 10\n0x55edd8\n0x55edf7"]
    BB11["Block 11\n0x55edf8\n0x55ee07"]
    BB12["Block 12\n0x55ee08\n0x55ee63"]
    BB13["Block 13\n0x55ee64\n0x55ee7f"]
    BB14["Block 14\n0x55ee80\n0x55ee8f"]
    BB15["Block 15\n0x55ee90\n0x55ee9f"]
    BB16["Block 16\n0x55eea0\n0x55eedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ecd0 | 0x55ecff | 12 |
| 1 | 0x55ed00 | 0x55ed0b | 3 |
| 2 | 0x55ed0c | 0x55ed17 | 3 |
| 3 | 0x55ed18 | 0x55ed2b | 5 |
| 4 | 0x55ed2c | 0x55ed2f | 1 |
| 5 | 0x55ed30 | 0x55ed43 | 5 |
| 6 | 0x55ed44 | 0x55ed53 | 4 |
| 7 | 0x55ed54 | 0x55edaf | 23 |
| 8 | 0x55edb0 | 0x55edcb | 7 |
| 9 | 0x55edcc | 0x55edd7 | 3 |
| 10 | 0x55edd8 | 0x55edf7 | 8 |
| 11 | 0x55edf8 | 0x55ee07 | 4 |
| 12 | 0x55ee08 | 0x55ee63 | 23 |
| 13 | 0x55ee64 | 0x55ee7f | 7 |
| 14 | 0x55ee80 | 0x55ee8f | 4 |
| 15 | 0x55ee90 | 0x55ee9f | 4 |
| 16 | 0x55eea0 | 0x55eedb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324110, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x55eedc, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x3301f0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x55effc, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x3301f0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002bf |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    CreateInstance_callee["CreateInstance"]
    CreateInstance -->|"call"| CreateInstance_callee
    GetFrameFromId_callee["GetFrameFromId"]
    CreateInstance -->|"call"| GetFrameFromId_callee
    ChooseComponent_callee["ChooseComponent"]
    CreateInstance -->|"call"| ChooseComponent_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RwFrameTransform_callee["RwFrameTransform"]
    CreateInstance -->|"call"| RwFrameTransform_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateInstance -->|"call"| RpClumpAddAtomic_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateInstance -->|"call"| RpClumpAddAtomic_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    CreateInstance -->|"call"| RwFrameAddChild_callee
    ChooseSecondComponent_callee["ChooseSecondComponent"]
    CreateInstance -->|"call"| ChooseSecondComponent_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RwFrameTransform_callee["RwFrameTransform"]
    CreateInstance -->|"call"| RwFrameTransform_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateInstance -->|"call"| RpClumpAddAtomic_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateInstance -->|"call"| RpClumpAddAtomic_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    CreateInstance -->|"call"| RwFrameAddChild_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CreateInstance -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateInstance` | `CClumpModelInfo` | `0x324110` | `0x55ecec` | No | Yes | CreateInstance |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x55ed20` | No | Yes | GetFrameFromId |
| `ChooseComponent` | `CVehicleModelInfo` | `0x55eedc` | `0x55ed34` | No | No |  |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55ed58` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55ed60` | No | Yes | RwFrameCreate |
| `RwFrameTransform` | `—` | `0x3301f0` | `0x55ed84` | No | Yes | RwFrameTransform |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55ed90` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55ed9c` | No | Yes | RpClumpAddAtomic |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55edb0` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55edbc` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55edc8` | No | Yes | RpClumpAddAtomic |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x55edd4` | No | Yes | RwFrameAddChild |
| `ChooseSecondComponent` | `CVehicleModelInfo` | `0x55effc` | `0x55ede8` | No | No |  |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55ee0c` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55ee14` | No | Yes | RwFrameCreate |
| `RwFrameTransform` | `—` | `0x3301f0` | `0x55ee38` | No | Yes | RwFrameTransform |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55ee44` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55ee50` | No | Yes | RpClumpAddAtomic |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55ee64` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55ee70` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55ee7c` | No | Yes | RpClumpAddAtomic |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x55ee88` | No | Yes | RwFrameAddChild |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55eebc` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875970` | — | — | INDIRECTION | No | Yes |
| `0x8c43e8` | — | — | DATA | No | Yes |
| `0x92f408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | WRITE | Yes | Yes |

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
