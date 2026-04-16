# Function: `Add`

> **Qualified Name:** `CPhysical::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0608` |
| **Signature** | `void Add(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x5e0608` .. `0x5e07eb` |

## Function Metadata

**Comment:**

Physical.cpp:232
DWARF DIE: a278f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Add(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0608
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void Add(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x323950 | CEntryInfoNode
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: Add @ 0x31f210 | CEntity
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CSector * | CSector
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrNodeDoubleLink * | CPtrNodeDoubleLink
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:232
   DWARF DIE: a278f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Add(CPhysical * this) */

void __thiscall CPhysical::Add(CPhysical *this)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  CEntryInfoNode *pCVar4;
  CPtrNodeDoubleLink *pCVar5;
  int iVar6;
  uint uVar7;
  CPtrNode *pCVar8;
  CEntryInfoNode *pCVar9;
  CSector *pCVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  
                    /* Unresolved local var: CRect rect@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nBottom@[???] */
  if (((this->super_CEntity).m_nFlags.field_0x1 & 1) != 0) {
    CEntity::Add(&this->super_CEntity);
    return;
  }
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[10])(this);
  iVar6 = (int)(in_s1 / 50.0 + 60.0);
  if ((((iVar6 + 0x78U < 0xf1) && (iVar11 = (int)(in_s2 / 50.0 + 60.0), iVar11 + 0x78U < 0xf1)) &&
      (uVar7 = (uint)(extraout_s0 / 50.0 + 60.0), uVar7 + 0x78 < 0xf1)) &&
     ((uVar12 = (uint)(in_s3 / 50.0 + 60.0), uVar12 + 0x78 < 0xf1 && ((int)uVar12 <= iVar6)))) {
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 y@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar7 <= iVar11) {
        uVar13 = uVar7;
        do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Unresolved local var: CEntryInfoNode * pInfoNode@[???] */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar3 = uVar13 & 0xf | (uVar12 & 0xf) << 4;
          bVar2 = (byte)(this->super_CEntity).m_info & 7;
          if (bVar2 == 4) {
                    /* Begin: inline CPtrListDoubleLink * GetOverlapObjectPtrList(CRepeatSector *
                       this) */
            pCVar10 = (CSector *)(CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray + 2);
          }
          else if (bVar2 == 3) {
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
            pCVar10 = (CSector *)(CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray + 1);
          }
          else {
            pCVar10 = (CSector *)(CWorld::ms_aRepeatSectors + uVar3);
            if (bVar2 != 2) {
              pCVar10 = (CSector *)0x0;
            }
          }
          pCVar4 = CEntryInfoNode::operator_new(0x28);
                    /* Begin: inline CPtrNodeDoubleLink * Add(CPtrListDoubleLink * this, void *
                       pPtr)
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???] */
          pCVar5 = CPtrNodeDoubleLink::operator_new(0x18);
          (pCVar5->super_CPtrNode).m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
          pCVar5->m_pPrevious = (CPtrNodeDoubleLink *)0x0;
          (pCVar5->super_CPtrNode).m_pNext =
               ((CPtrList *)&(pCVar10->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead;
          pCVar8 = ((CPtrList *)&(pCVar10->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead;
          if (pCVar8 != (CPtrNode *)0x0) {
            pCVar8[1].m_pVoid = pCVar5;
          }
          ((CPtrList *)&(pCVar10->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead =
               &pCVar5->super_CPtrNode;
                    /* Begin: inline void CEntryInfoNode(CEntryInfoNode * this, CRepeatSector *
                       pSector, CPtrListDoubleLink * pList, CPtrNodeDoubleLink * pNode) */
          pCVar4->m_pList = (CPtrListDoubleLink *)pCVar10;
          pCVar4->m_pNode = pCVar5;
          (pCVar4->m_pSector).m_pStandardSector = (CSector *)(CWorld::ms_aRepeatSectors + uVar3);
          pCVar4->m_pPrevious = (CEntryInfoNode *)0x0;
                    /* Begin: inline void Add(CEntryInfoNode * this, CEntryInfoList * list) */
          pCVar4->m_pNext = (this->m_listEntryInfo).m_pHead;
          pCVar9 = (this->m_listEntryInfo).m_pHead;
          if (pCVar9 != (CEntryInfoNode *)0x0) {
            pCVar9->m_pPrevious = pCVar4;
          }
          (this->m_listEntryInfo).m_pHead = pCVar4;
          bVar1 = (int)uVar13 < iVar11;
          uVar13 = uVar13 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar12 < iVar6;
      uVar12 = uVar12 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e062c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e062c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e062c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000009e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e062c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e0630` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000064, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5e0630` | **CBRANCH** | `` | `(ram, 0x5e07c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e0630` | **INT_AND** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e0634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 8 | `0x5e0634` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0634` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e0634` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e063c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5e063c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5e0640` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x5e0640` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e0640` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e0640` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5e0640` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e0654` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 19 | `0x5e0658` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 20 | `0x5e065c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 21 | `0x5e0664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x78, 4)` | Integer addition |
| 22 | `0x5e066c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 23 | `0x5e066c` | **CBRANCH** | `` | `(ram, 0x5e07a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5e0670` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 25 | `0x5e0674` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 26 | `0x5e0678` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 27 | `0x5e067c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x78, 4)` | Integer addition |
| 28 | `0x5e0684` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 29 | `0x5e0684` | **CBRANCH** | `` | `(ram, 0x5e07a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e0688` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x5e068c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x5e0690` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x5e0698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x78, 4)` | Integer addition |
| 34 | `0x5e06a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 35 | `0x5e06a0` | **CBRANCH** | `` | `(ram, 0x5e07a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5e06a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 37 | `0x5e06a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 38 | `0x5e06ac` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x5e06b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x78, 4)` | Integer addition |
| 40 | `0x5e06b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 41 | `0x5e06b8` | **CBRANCH** | `` | `(ram, 0x5e07a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5e06c4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000029b, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 43 | `0x5e06c4` | **CBRANCH** | `` | `(ram, 0x5e07a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5e06c4` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 45 | `0x5e06d4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000028f, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5e06dc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000029f, 4), (register, 0x40b0, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x5e06dc` | **CBRANCH** | `` | `(ram, 0x5e0798, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5e06dc` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 49 | `0x5e06e4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4)` | Left bit shift |
| 50 | `0x5e06e4` | **INT_AND** | `(unique, 0x10000069, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 51 | `0x5e06e4` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 52 | `0x5e06e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x5e06e8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5e06e8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e06e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e06ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 57 | `0x5e06f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 58 | `0x5e06f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5e06f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5e06f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x5e06f4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e06f4` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5e06f4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 64 | `0x5e06f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002ab, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x5e06f8` | **CAST** | `(unique, 0x100002ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x5e06fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 67 | `0x5e0700` | **CBRANCH** | `` | `(ram, 0x5e0728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5e0704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 69 | `0x5e0708` | **CBRANCH** | `` | `(ram, 0x5e071c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5e070c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 71 | `0x5e0710` | **CBRANCH** | `` | `(ram, 0x5e0734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5e0710` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 73 | `0x5e0720` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e0720` | **PTRADD** | `(unique, 0x10000176, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5e0720` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e0720` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5e0720` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 78 | `0x5e0724` | **BRANCH** | `` | `(ram, 0x5e0738, 1)` | Unconditional jump to target address |
| 79 | `0x5e0724` | **COPY** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x5e072c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e072c` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5e072c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e072c` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5e072c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 85 | `0x5e0730` | **BRANCH** | `` | `(ram, 0x5e0738, 1)` | Unconditional jump to target address |
| 86 | `0x5e0730` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x5e0734` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x5e0734` | **COPY** | `(unique, 0x1000026f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 89 | `0x5e0738` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000026f, 8), (unique, 0x10000277, 8), (unique, 0x1000027f...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5e073c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323950, 8), (const, 0x28, 8)` | Direct function call |
| 91 | `0x5e0748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 92 | `0x5e074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (register, 0x4000, 8)` | Store value to memory address |
| 93 | `0x5e074c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e074c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e0750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x5e0750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e0754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 98 | `0x5e0754` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e0754` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e0754` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e0754` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e0754` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 103 | `0x5e0758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 104 | `0x5e0758` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e0758` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e075c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 107 | `0x5e075c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e075c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e075c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e075c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e075c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 112 | `0x5e0760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x5e0760` | **CBRANCH** | `` | `(ram, 0x5e0768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5e0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x5e0764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5e0764` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e0768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x100002ec, 8)` | Store value to memory address |
| 118 | `0x5e0768` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e0768` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e0768` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e0768` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e0768` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 123 | `0x5e0768` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e076c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100002f4, 8)` | Store value to memory address |
| 125 | `0x5e076c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 126 | `0x5e076c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e076c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e076c` | **CAST** | `(unique, 0x100002f4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 129 | `0x5e0770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 130 | `0x5e0770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x5e0770` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e0770` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5e0770` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e0774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 135 | `0x5e0774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e0774` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e0778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 138 | `0x5e0778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e077c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 140 | `0x5e077c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e077c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e0780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x5e0780` | **CBRANCH** | `` | `(ram, 0x5e0788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5e0784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 145 | `0x5e0784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e078c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x5e0790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 148 | `0x5e0790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e0790` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e0794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000304, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 151 | `0x5e0794` | **CBRANCH** | `` | `(ram, 0x5e06e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5e0794` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 153 | `0x5e0794` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 154 | `0x5e07a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x5e07a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000308, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 156 | `0x5e07a4` | **CBRANCH** | `` | `(ram, 0x5e06d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5e07a4` | **COPY** | `(unique, 0x1000028f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 158 | `0x5e07a4` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 159 | `0x5e07c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x5e07e8` | **CALL** | `` | `(ram, 0x31f210, 8), (unique, 0x1000030c, 8)` | Direct function call |
| 161 | `0x5e07e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x5e07e8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 307 | 1264 | 957 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 261 | 1304 | 1043 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 274 | 1235 | 961 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 372 | 373 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 393 | 394 | 1 |
| uVar12 | (unique, 0x1000028f, 4) | ? | — | 1091 | 1309 | 218 |
| uVar12 | (register, 0x40c0, 4) | ? | — | 389 | 1328 | 939 |
| uVar12 | (register, 0x40c0, 4) | ? | — | 185 | 1312 | 1127 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 119 | 372 | 253 |
| pCVar10 | (unique, 0x1000026f, 8) | ? | — | 835 | 1305 | 470 |
| pCVar10 | (unique, 0x10000277, 8) | ? | — | 835 | 1306 | 471 |
| pCVar10 | (unique, 0x1000027f, 8) | ? | — | 835 | 1307 | 472 |
| pCVar10 | (unique, 0x10000287, 8) | ? | — | 835 | 1308 | 473 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 835 | 1325 | 490 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 349 | 1267 | 918 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 324 | 1287 | 963 |
| uVar7 | (register, 0x4040, 4) | ? | — | 151 | 1313 | 1162 |
| iVar6 | (register, 0x4040, 4) | ? | — | 85 | 393 | 308 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 313 | 1324 | 1011 |
| in_s3 | (register, 0x5060, 4) | ? | — | 175 | 988 | 813 |
| in_s3 | (register, 0x5060, 4) | ? | — | 988 | 988 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 109 | 980 | 871 |
| in_s2 | (register, 0x5040, 4) | ? | — | 980 | 980 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 75 | 940 | 865 |
| in_s1 | (register, 0x5020, 4) | ? | — | 940 | 940 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 141 | 900 | 759 |
| this | (register, 0x4000, 8) | ? | — | 60 | 1329 | 1269 |
| uVar13 | (unique, 0x10000293, 4) | ? | — | 1100 | 1310 | 210 |
| uVar13 | (unique, 0x10000297, 4) | ? | — | 1100 | 1311 | 211 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 259 | 1327 | 1068 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (register, 0x40c0, 4) | 0x5e06d4 | INT_AND@0x5e06e4, INT_ADD@0x5e07a0, CAST@0x5e07a4 |
| pCVar10 | (register, 0x40a8, 8) | 0x5e0738 | PTRSUB@0x5e0754, PTRSUB@0x5e075c, PTRSUB@0x5e0768, CAST@0x5e076c |
| uVar13 | (register, 0x40e0, 4) | 0x5e06e8 | INT_AND@0x5e06ec, INT_ADD@0x5e078c, CAST@0x5e0794 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 96

## Decompiler AST

Nodes: 349 | Edges: 348

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0608 | — |
| block_1 | BlockNode | B1 | 0x5e0634 | — |
| block_2 | BlockNode | B2 | 0x5e0670 | — |
| block_3 | BlockNode | B3 | 0x5e0688 | — |
| block_4 | BlockNode | B4 | 0x5e06a4 | — |
| block_5 | BlockNode | B5 | 0x5e06bc | — |
| block_6 | BlockNode | B6 | 0x5e06d4 | — |
| block_7 | BlockNode | B7 | 0x5e06e0 | — |
| block_8 | BlockNode | B8 | 0x5e06e8 | — |
| block_9 | BlockNode | B9 | 0x5e0728 | — |
| block_10 | BlockNode | B10 | 0x5e0704 | — |
| block_11 | BlockNode | B11 | 0x5e071c | — |
| block_12 | BlockNode | B12 | 0x5e070c | — |
| block_13 | BlockNode | B13 | 0x5e0734 | — |
| block_14 | BlockNode | B14 | 0x5e0738 | — |
| block_15 | BlockNode | B15 | 0x5e0764 | — |
| block_16 | BlockNode | B16 | 0x5e0768 | — |
| block_17 | BlockNode | B17 | 0x5e0784 | — |
| block_18 | BlockNode | B18 | 0x5e0788 | — |
| block_19 | BlockNode | B19 | 0x5e0798 | — |
| block_20 | BlockNode | B20 | 0x5e07a8 | — |
| block_21 | BlockNode | B21 | 0x5e07c8 | — |
| stmt_0 | StmtNode | load | 0x5e062c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e062c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e062c | 2 |
| expr_5 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000009e, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e062c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0630 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000064, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e0630 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e07c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0630 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e0634 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0634 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0634 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0634 | 10 |
| expr_21 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e063c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e063c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5e0640 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e0640 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0640 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0640 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0640 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0654 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0658 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e065c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0664 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x78, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e066c | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xf1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5e066c | 23 |
| expr_47 | ExprNode | None (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0670 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0674 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0678 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e067c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0684 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xf1, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5e0684 | 29 |
| expr_59 | ExprNode | None (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0688 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e068c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0690 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0698 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e06a0 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xf1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5e06a0 | 35 |
| expr_71 | ExprNode | None (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e06a4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e06a8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e06ac | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e06b0 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e06b8 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xf1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5e06b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e06c4 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000029b, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5e06c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x5e07a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e06c4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000029b, 4) (register, 0x40c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e06d4 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000028f, 4), (register, 0x40c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e06dc | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000029f, 4), (register, 0x40b0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5e06dc | 47 |
| expr_95 | ExprNode | None (ram, 0x5e0798, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e06dc | 48 |
| expr_97 | ExprNode | (unique, 0x1000029f, 4) (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e06e4 | 49 |
| expr_99 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000069, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e06e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000069, 4) (register, 0x40c0, 4), (const, 0xf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e06e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000293, 4) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | load | 0x5e06e8 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e06e8 | 53 |
| expr_107 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000293, 4), (unique, 0x10000297, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e06e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e06e8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x5a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e06ec | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x40e0, 4), (const, 0xf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e06f0 | 57 |
| expr_115 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e06f0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e06f0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e06f0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e06f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e06f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x5e06f4 | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e06f8 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002ab, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e06f8 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e06fc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5e0700 | 67 |
| expr_135 | ExprNode | None (ram, 0x5e0728, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e0704 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5e0708 | 69 |
| expr_139 | ExprNode | None (ram, 0x5e071c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e070c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x5e0710 | 71 |
| expr_143 | ExprNode | None (ram, 0x5e0734, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e0710 | 72 |
| expr_145 | ExprNode | (unique, 0x10000287, 8) (register, 0x40b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e0720 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e0720 | 74 |
| expr_149 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x5e0720 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e0720 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0720 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5e0724 | 78 |
| expr_157 | ExprNode | None (ram, 0x5e0738, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e0724 | 79 |
| expr_159 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e072c | 80 |
| expr_161 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e072c | 81 |
| expr_163 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000008e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x5e072c | 82 |
| expr_165 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e072c | 83 |
| expr_167 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_168 | StmtNode | assignment | 0x5e072c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5e0730 | 85 |
| expr_171 | ExprNode | None (ram, 0x5e0738, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e0730 | 86 |
| expr_173 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e0734 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e0734 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026f, 8) (register, 0x40a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e0738 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000026f, 8), (unique, 0x10000277, 8), (uniq... | — | — |
| stmt_180 | StmtNode | call | 0x5e073c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x323950, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | call | 0x5e0748 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5e074c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e074c | 93 |
| expr_187 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e074c | 94 |
| expr_189 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5e0750 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e0750 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5e0754 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e0754 | 98 |
| expr_197 | ExprNode | (unique, 0x100002bc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e0754 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e0754 | 100 |
| expr_201 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e0754 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100002bc, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e0754 | 102 |
| expr_205 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x5e0758 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e0758 | 104 |
| expr_209 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e0758 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5e075c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e075c | 107 |
| expr_215 | ExprNode | (unique, 0x100002cc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e075c | 108 |
| expr_217 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e075c | 109 |
| expr_219 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e075c | 110 |
| expr_221 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100002cc, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e075c | 111 |
| expr_223 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e0760 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5e0760 | 113 |
| expr_227 | ExprNode | None (ram, 0x5e0768, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | store | 0x5e0764 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e0764 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e0764 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5e0768 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e0768 | 118 |
| expr_237 | ExprNode | (unique, 0x100002dc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e0768 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e0768 | 120 |
| expr_241 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e0768 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e0768 | 122 |
| expr_245 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e0768 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | store | 0x5e076c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x5e076c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e076c | 126 |
| expr_253 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e076c | 127 |
| expr_255 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e076c | 128 |
| expr_257 | ExprNode | (unique, 0x100002f4, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5e0770 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x40b8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5e0770 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e0770 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e0770 | 132 |
| expr_265 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e0770 | 133 |
| expr_267 | ExprNode | (unique, 0x100002fc, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x5e0774 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e0774 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e0774 | 136 |
| expr_273 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5e0778 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e0778 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5e077c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e077c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e077c | 141 |
| expr_283 | ExprNode | (unique, 0x10000156, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e0780 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x5e0780 | 143 |
| expr_287 | ExprNode | None (ram, 0x5e0788, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | store | 0x5e0784 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e0784 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e078c | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | store | 0x5e0790 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e0790 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e0790 | 149 |
| expr_299 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e0794 | 150 |
| expr_301 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000304, 4), (register, 0x40b0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5e0794 | 151 |
| expr_303 | ExprNode | None (ram, 0x5e06e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e0794 | 152 |
| expr_305 | ExprNode | (unique, 0x10000297, 4) (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e0794 | 153 |
| expr_307 | ExprNode | (unique, 0x10000304, 4) (register, 0x40e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e07a0 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e07a4 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000308, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5e07a4 | 156 |
| expr_313 | ExprNode | None (ram, 0x5e06d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e07a4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e07a4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000308, 4) (register, 0x40c0, 4) | — | — |
| stmt_318 | StmtNode | return | 0x5e07c4 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x5e07e8 | 160 |
| expr_321 | ExprNode | None (ram, 0x31f210, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_322 | StmtNode | return | 0x5e07e8 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e07e8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e062c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e062c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e062c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x28, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000009e, 8), (const, 0x28, 8) | inferred |
| 3 | 0x5e062c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0x1, 8) | inferred |
| 4 | 0x5e0630 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000064, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000064, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e0630 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e07c8, 1) |  | (ram, 0x5e07c8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e0630 | (unique, 0x10000064, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e0634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 8 | 0x5e0634 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e0634 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e0634 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e063c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5e063c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5e0640 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5e0640 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x5e0640 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x5e0640 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x3c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x5e0640 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x3c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x5e0654 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 19 | 0x5e0658 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 20 | 0x5e065c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x5e0664 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x78, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x78, 4) | exact |
| 22 | 0x5e066c | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xf1, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xf1, 4) | inferred |
| 23 | 0x5e066c | if ((unique, 0x1d00, 1)) goto (ram, 0x5e07a8, 1) |  | (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x5e0670 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 25 | 0x5e0674 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 26 | 0x5e0678 | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x5e067c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x78, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x78, 4) | exact |
| 28 | 0x5e0684 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xf1, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xf1, 4) | inferred |
| 29 | 0x5e0684 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e07a8, 1) |  | (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x5e0688 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x5e068c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x5e0690 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5e0698 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x78, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x78, 4) | exact |
| 34 | 0x5e06a0 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xf1, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xf1, 4) | inferred |
| 35 | 0x5e06a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e07a8, 1) |  | (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x5e06a4 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 37 | 0x5e06a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 38 | 0x5e06ac | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x5e06b0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x78, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x78, 4) | exact |
| 40 | 0x5e06b8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xf1, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xf1, 4) | inferred |
| 41 | 0x5e06b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e07a8, 1) |  | (ram, 0x5e07a8, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x5e06c4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000029b, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x1000029b, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x5e06c4 | if ((unique, 0x2800, 1)) goto (ram, 0x5e07a8, 1) |  | (ram, 0x5e07a8, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x5e06c4 | (unique, 0x1000029b, 4) = cast((register, 0x40c0, 4)) | (unique, 0x1000029b, 4) | (register, 0x40c0, 4) | inferred |
| 45 | 0x5e06d4 | (register, 0x40c0, 4) = phi((unique, 0x1000028f, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x1000028f, 4), (register, 0x40c0, 4) | inferred |
| 46 | 0x5e06dc | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000029f, 4), (register, 0x40b0, 4)) | (unique, 0x2800, 1) | (unique, 0x1000029f, 4), (register, 0x40b0, 4) | inferred |
| 47 | 0x5e06dc | if ((unique, 0x2800, 1)) goto (ram, 0x5e0798, 1) |  | (ram, 0x5e0798, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x5e06dc | (unique, 0x1000029f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000029f, 4) | (register, 0x4040, 4) | inferred |
| 49 | 0x5e06e4 | (unique, 0x7f400, 4) = int_left((unique, 0x10000069, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000069, 4), (const, 0x4, 4) | inferred |
| 50 | 0x5e06e4 | (unique, 0x10000069, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x10000069, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 51 | 0x5e06e4 | (unique, 0x10000293, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000293, 4) | (register, 0x4040, 4) | inferred |
| 52 | 0x5e06e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x5e06e8 | (register, 0x40e0, 4) = phi((unique, 0x10000293, 4), (unique, 0x10000297, 4)) | (register, 0x40e0, 4) | (unique, 0x10000293, 4), (unique, 0x10000297, 4) | inferred |
| 54 | 0x5e06e8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e06e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x5a, 8) | inferred |
| 56 | 0x5e06ec | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xf, 4) | inferred |
| 57 | 0x5e06f0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 58 | 0x5e06f0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 59 | 0x5e06f0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 60 | 0x5e06f0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 61 | 0x5e06f4 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 62 | 0x5e06f4 | (unique, 0x100002a3, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x5e06f4 | (register, 0x40b8, 8) = cast((unique, 0x100002a3, 8)) | (register, 0x40b8, 8) | (unique, 0x100002a3, 8) | inferred |
| 64 | 0x5e06f8 | (unique, 0x24300, 1) = int_and((unique, 0x100002ab, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002ab, 1), (const, 0x7, 1) | inferred |
| 65 | 0x5e06f8 | (unique, 0x100002ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ab, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x5e06fc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 67 | 0x5e0700 | if ((register, 0x108, 1)) goto (ram, 0x5e0728, 1) |  | (ram, 0x5e0728, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5e0704 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 69 | 0x5e0708 | if ((register, 0x108, 1)) goto (ram, 0x5e071c, 1) |  | (ram, 0x5e071c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5e070c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 71 | 0x5e0710 | if ((register, 0x108, 1)) goto (ram, 0x5e0734, 1) |  | (ram, 0x5e0734, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5e0710 | (unique, 0x10000287, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000287, 8) | (register, 0x40b8, 8) | inferred |
| 73 | 0x5e0720 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 74 | 0x5e0720 | (unique, 0x10000176, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 75 | 0x5e0720 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5e0720 | (unique, 0x100002b4, 8) = ptradd((unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5e0720 | (unique, 0x23700, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b4, 8) | inferred |
| 78 | 0x5e0724 | branch((ram, 0x5e0738, 1)) |  | (ram, 0x5e0738, 1) | inferred |
| 79 | 0x5e0724 | (unique, 0x10000277, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x5e072c | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 81 | 0x5e072c | (unique, 0x1000018e, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 82 | 0x5e072c | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5e072c | (unique, 0x100002ac, 8) = ptradd((unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5e072c | (unique, 0x23700, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8) | inferred |
| 85 | 0x5e0730 | branch((ram, 0x5e0738, 1)) |  | (ram, 0x5e0738, 1) | inferred |
| 86 | 0x5e0730 | (unique, 0x1000027f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x5e0734 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x5e0734 | (unique, 0x1000026f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000026f, 8) | (register, 0x40a8, 8) | inferred |
| 89 | 0x5e0738 | (register, 0x40a8, 8) = phi((unique, 0x1000026f, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8), (unique, 0x10000287, 8)) | (register, 0x40a8, 8) | (unique, 0x1000026f, 8), (unique, 0x10000277, 8), (unique, 0x100002... | inferred |
| 90 | 0x5e073c | (register, 0x4000, 8) = (ram, 0x323950, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x323950, 8), (const, 0x28, 8) | inferred |
| 91 | 0x5e0748 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 92 | 0x5e074c | *((unique, 0x10000247, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (register, 0x4000, 8) | exact |
| 93 | 0x5e074c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e074c | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5e0750 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 96 | 0x5e0750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x5e0754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 98 | 0x5e0754 | (unique, 0x100002bc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5e0754 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5e0754 | (unique, 0x10000227, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e0754 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 4)) | (unique, 0x100000ee, 8) | (unique, 0x100002bc, 8), (const, 0x0, 4) | inferred |
| 102 | 0x5e0754 | (unique, 0x100001df, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x100001df, 8) | (unique, 0x100002c4, 8) | inferred |
| 103 | 0x5e0758 | *((unique, 0x100000f6, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4040, 8) | exact |
| 104 | 0x5e0758 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e0758 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5e075c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 107 | 0x5e075c | (unique, 0x100002cc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5e075c | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e075c | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5e075c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 4)) | (unique, 0x10000106, 8) | (unique, 0x100002cc, 8), (const, 0x0, 4) | inferred |
| 111 | 0x5e075c | (unique, 0x100001ef, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100002d4, 8) | inferred |
| 112 | 0x5e0760 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e0760 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0768, 1) |  | (ram, 0x5e0768, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x5e0764 | *((unique, 0x100001ff, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x4000, 8) | exact |
| 115 | 0x5e0764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 116 | 0x5e0764 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5e0768 | *((unique, 0x10000237, 8)) = (unique, 0x100002ec, 8) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x100002ec, 8) | exact |
| 118 | 0x5e0768 | (unique, 0x100002dc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5e0768 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5e0768 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e0768 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (unique, 0x100002dc, 8), (const, 0x0, 4) | inferred |
| 122 | 0x5e0768 | (unique, 0x10000207, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x10000207, 8) | (unique, 0x100002e4, 8) | inferred |
| 123 | 0x5e0768 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x5e076c | *((unique, 0x10000116, 8)) = (unique, 0x100002f4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100002f4, 8) | exact |
| 125 | 0x5e076c | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 126 | 0x5e076c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5e076c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5e076c | (unique, 0x100002f4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002f4, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x5e0770 | *((unique, 0x100002fc, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x40b8, 8) | exact |
| 130 | 0x5e0770 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 131 | 0x5e0770 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 132 | 0x5e0770 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x5e0770 | (unique, 0x100002fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x100002fc, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 134 | 0x5e0774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 135 | 0x5e0774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 136 | 0x5e0774 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5e0778 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 138 | 0x5e0778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 139 | 0x5e077c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 140 | 0x5e077c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 141 | 0x5e077c | (unique, 0x10000156, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5e0780 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5e0780 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0788, 1) |  | (ram, 0x5e0788, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x5e0784 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 145 | 0x5e0784 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5e078c | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 147 | 0x5e0790 | *((unique, 0x1000016e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (register, 0x4000, 8) | exact |
| 148 | 0x5e0790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 149 | 0x5e0790 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e0794 | (unique, 0x2400, 1) = int_sless((unique, 0x10000304, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (unique, 0x10000304, 4), (register, 0x40b0, 4) | inferred |
| 151 | 0x5e0794 | if ((unique, 0x2400, 1)) goto (ram, 0x5e06e8, 1) |  | (ram, 0x5e06e8, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x5e0794 | (unique, 0x10000297, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000297, 4) | (unique, 0x22f00, 4) | inferred |
| 153 | 0x5e0794 | (unique, 0x10000304, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000304, 4) | (register, 0x40e0, 4) | inferred |
| 154 | 0x5e07a0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 155 | 0x5e07a4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000308, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x10000308, 4), (register, 0x4040, 4) | inferred |
| 156 | 0x5e07a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5e06d4, 1) |  | (ram, 0x5e06d4, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x5e07a4 | (unique, 0x1000028f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000028f, 4) | (unique, 0x22f00, 4) | inferred |
| 158 | 0x5e07a4 | (unique, 0x10000308, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000308, 4) | (register, 0x40c0, 4) | inferred |
| 159 | 0x5e07c4 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x5e07e8 | (ram, 0x31f210, 8)((unique, 0x1000030c, 8)) |  | (ram, 0x31f210, 8), (unique, 0x1000030c, 8) | inferred |
| 161 | 0x5e07e8 | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x5e07e8 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0608\n0x5e0630"]
    BB1["Block 1\n0x5e0634\n0x5e066c"]
    BB2["Block 2\n0x5e0670\n0x5e0684"]
    BB3["Block 3\n0x5e0688\n0x5e06a0"]
    BB4["Block 4\n0x5e06a4\n0x5e06b8"]
    BB5["Block 5\n0x5e06bc\n0x5e06c4"]
    BB6["Block 6\n0x5e06d4\n0x5e06dc"]
    BB7["Block 7\n0x5e06e0\n0x5e06e4"]
    BB8["Block 8\n0x5e06e8\n0x5e0700"]
    BB9["Block 9\n0x5e0728\n0x5e0730"]
    BB10["Block 10\n0x5e0704\n0x5e0708"]
    BB11["Block 11\n0x5e071c\n0x5e0724"]
    BB12["Block 12\n0x5e070c\n0x5e0710"]
    BB13["Block 13\n0x5e0734\n0x5e0734"]
    BB14["Block 14\n0x5e0738\n0x5e0760"]
    BB15["Block 15\n0x5e0764\n0x5e0764"]
    BB16["Block 16\n0x5e0768\n0x5e0780"]
    BB17["Block 17\n0x5e0784\n0x5e0784"]
    BB18["Block 18\n0x5e0788\n0x5e0794"]
    BB19["Block 19\n0x5e0798\n0x5e07a4"]
    BB20["Block 20\n0x5e07a8\n0x5e07c4"]
    BB21["Block 21\n0x5e07c8\n0x5e07e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0608 | 0x5e0630 | 0 | 2 |
| 1 | 0x5e0634 | 0x5e066c | 1 | 2 |
| 2 | 0x5e0670 | 0x5e0684 | 1 | 2 |
| 3 | 0x5e0688 | 0x5e06a0 | 1 | 2 |
| 4 | 0x5e06a4 | 0x5e06b8 | 1 | 2 |
| 5 | 0x5e06bc | 0x5e06c4 | 1 | 2 |
| 6 | 0x5e06d4 | 0x5e06dc | 2 | 2 |
| 7 | 0x5e06e0 | 0x5e06e4 | 1 | 1 |
| 8 | 0x5e06e8 | 0x5e0700 | 2 | 2 |
| 9 | 0x5e0728 | 0x5e0730 | 1 | 1 |
| 10 | 0x5e0704 | 0x5e0708 | 1 | 2 |
| 11 | 0x5e071c | 0x5e0724 | 1 | 1 |
| 12 | 0x5e070c | 0x5e0710 | 1 | 2 |
| 13 | 0x5e0734 | 0x5e0734 | 1 | 1 |
| 14 | 0x5e0738 | 0x5e0760 | 4 | 2 |
| 15 | 0x5e0764 | 0x5e0764 | 1 | 1 |
| 16 | 0x5e0768 | 0x5e0780 | 2 | 2 |
| 17 | 0x5e0784 | 0x5e0784 | 1 | 1 |
| 18 | 0x5e0788 | 0x5e0794 | 2 | 2 |
| 19 | 0x5e0798 | 0x5e07a4 | 2 | 2 |
| 20 | 0x5e07a8 | 0x5e07c4 | 6 | 0 |
| 21 | 0x5e07c8 | 0x5e07e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0608\n0x5e0633"]
    BB1["Block 1\n0x5e0634\n0x5e066f"]
    BB2["Block 2\n0x5e0670\n0x5e0687"]
    BB3["Block 3\n0x5e0688\n0x5e06a3"]
    BB4["Block 4\n0x5e06a4\n0x5e06bb"]
    BB5["Block 5\n0x5e06bc\n0x5e06c7"]
    BB6["Block 6\n0x5e06c8\n0x5e06d3"]
    BB7["Block 7\n0x5e06d4\n0x5e06df"]
    BB8["Block 8\n0x5e06e0\n0x5e06e7"]
    BB9["Block 9\n0x5e06e8\n0x5e0703"]
    BB10["Block 10\n0x5e0704\n0x5e070b"]
    BB11["Block 11\n0x5e070c\n0x5e0713"]
    BB12["Block 12\n0x5e0714\n0x5e071b"]
    BB13["Block 13\n0x5e071c\n0x5e0727"]
    BB14["Block 14\n0x5e0728\n0x5e0733"]
    BB15["Block 15\n0x5e0734\n0x5e0737"]
    BB16["Block 16\n0x5e0738\n0x5e0763"]
    BB17["Block 17\n0x5e0764\n0x5e0767"]
    BB18["Block 18\n0x5e0768\n0x5e0783"]
    BB19["Block 19\n0x5e0784\n0x5e0787"]
    BB20["Block 20\n0x5e0788\n0x5e0797"]
    BB21["Block 21\n0x5e0798\n0x5e07a7"]
    BB22["Block 22\n0x5e07a8\n0x5e07c7"]
    BB23["Block 23\n0x5e07c8\n0x5e07eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0608 | 0x5e0633 | 11 |
| 1 | 0x5e0634 | 0x5e066f | 15 |
| 2 | 0x5e0670 | 0x5e0687 | 6 |
| 3 | 0x5e0688 | 0x5e06a3 | 7 |
| 4 | 0x5e06a4 | 0x5e06bb | 6 |
| 5 | 0x5e06bc | 0x5e06c7 | 3 |
| 6 | 0x5e06c8 | 0x5e06d3 | 3 |
| 7 | 0x5e06d4 | 0x5e06df | 3 |
| 8 | 0x5e06e0 | 0x5e06e7 | 2 |
| 9 | 0x5e06e8 | 0x5e0703 | 7 |
| 10 | 0x5e0704 | 0x5e070b | 2 |
| 11 | 0x5e070c | 0x5e0713 | 2 |
| 12 | 0x5e0714 | 0x5e071b | 2 |
| 13 | 0x5e071c | 0x5e0727 | 3 |
| 14 | 0x5e0728 | 0x5e0733 | 3 |
| 15 | 0x5e0734 | 0x5e0737 | 1 |
| 16 | 0x5e0738 | 0x5e0763 | 11 |
| 17 | 0x5e0764 | 0x5e0767 | 1 |
| 18 | 0x5e0768 | 0x5e0783 | 7 |
| 19 | 0x5e0784 | 0x5e0787 | 1 |
| 20 | 0x5e0788 | 0x5e0797 | 4 |
| 21 | 0x5e0798 | 0x5e07a7 | 4 |
| 22 | 0x5e07a8 | 0x5e07c7 | 8 |
| 23 | 0x5e07c8 | 0x5e07eb | 9 |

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
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 8 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 6 | 19 |
| 1 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323950, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    None_callee[""]
    Add --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    Add -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    Add -->|"call"| operator_new_callee
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e0640` | Yes | No |  |
| `operator_new` | `CEntryInfoNode` | `0x323950` | `0x5e073c` | No | Yes | operator_new |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5e0748` | No | Yes | operator_new |
| `Add` | `CEntity` | `0x31f210` | `0x5e07e8` | No | Yes | Add |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878d78` | — | — | INDIRECTION | No | Yes |
| `0x8d1668` | — | — | DATA | No | Yes |
| `0x92ffd8` | — | — | DATA | No | Yes |
| `0x9302f0` | — | — | DATA | No | Yes |
| `0x9303c0` | — | — | DATA | No | Yes |
| `0x930490` | — | — | DATA | No | Yes |
| `0x930f20` | — | — | DATA | No | Yes |
| `0x931bb8` | — | — | DATA | No | Yes |
| `0x931ca0` | — | — | DATA | No | Yes |
| `0x931e50` | — | — | DATA | No | Yes |
| `0x931f40` | — | — | DATA | No | Yes |
| `0x933108` | — | — | DATA | No | Yes |
| `0x93bb60` | — | — | DATA | No | Yes |
| `0x93be50` | — | — | DATA | No | Yes |
| `0x93c080` | — | — | DATA | No | Yes |
| `0x93c2b0` | — | — | DATA | No | Yes |
| `0x93c4d8` | — | — | DATA | No | Yes |
| `0x93c728` | — | — | DATA | No | Yes |
| `0x93c978` | — | — | DATA | No | Yes |
| `0x93cbc8` | — | — | DATA | No | Yes |
| `0x93ce18` | — | — | DATA | No | Yes |
| `0x93d068` | — | — | DATA | No | Yes |
| `0x93d290` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
