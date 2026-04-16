# Function: `VisualiseAttractorsInPtrList`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseAttractorsInPtrList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a59fc` |
| **Signature** | `void VisualiseAttractorsInPtrList(CPedDebugVisualiser * this, CPtrList * ptrList, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x6a59fc` .. `0x6a5b93` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:324
DWARF DIE: d7fe00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VisualiseAttractorsInPtrList(CPedDebugVisualiser * this, CPtrList * ptrList, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a59fc
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseAttractorsInPtrList(CPedDebugVisualiser * this, CPtrList * ptrList, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: FromMultiply3X3 @ 0x32c440 | CVector
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: char * | char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPtrList * | CPtrList
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:324
   DWARF DIE: d7fe00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VisualiseAttractorsInPtrList(CPedDebugVisualiser * this, CPtrList
   * ptrList, CPed * ped) */

void __thiscall
CPedDebugVisualiser::VisualiseAttractorsInPtrList
          (CPedDebugVisualiser *this,CPtrList *ptrList,CPed *ped)

{
  CSimpleTransform *this_00;
  CPlaceable *this_01;
  C2dEffect *v;
  CMatrix *pCVar1;
  CBaseModelInfo *this_02;
  int i;
  CPtrNode *pCVar2;
  char *local_a0;
  RwReal local_98;
  RwV3d local_90;
  RwV3d local_80;
  CVector CStack_70;
  CVector CStack_60;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  pCVar2 = ptrList->m_pHead;
  while (pCVar2 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: bool bProceed@[???]
                       Unresolved local var: bool bIsObject@[???] */
    this_01 = pCVar2->m_pVoid;
    pCVar2 = pCVar2->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: lexical_block_1_2
                       Unresolved local var: bool bIsStatic@[???]
                       Unresolved local var: bool bIsExploded@[???] */
                    /* Begin: lexical_block_1_3
                       Unresolved local var: int k@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
    if (((((ulong)this_01[2].m_pMat & 0x70000) != 0x40000) ||
        ((((uint)this_01[1].m_transform.m_translate.super_RwV3d.x & 0x40004) != 0 &&
         ((*(byte *)((long)&this_01[0xd]._vptr_CPlaceable + 4) >> 6 & 1) == 0)))) &&
       (this_02 = CModelInfo::ms_modelInfoPtrs
                  [*(short *)((long)&this_01[1].m_transform.m_translate.super_RwV3d.z + 2)],
       this_02->m_num2dEffects != '\0')) {
      i = 0;
      this_00 = &this_01->m_transform;
      do {
                    /* Begin: lexical_block_1_3_2
                       Unresolved local var: C2dEffect * pEffect@[???] */
        v = CBaseModelInfo::Get2dEffect(this_02,i);
        if (v->m_type == '\x03') {
                    /* Begin: lexical_block_1_3_2_0
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: CVector vQueueDir@[???]
                       Unresolved local var: CVector vUseDir@[???]
                       Unresolved local var: CVector vForwardDir@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar1 = this_01->m_pMat;
          if (pCVar1 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(this_01);
            CSimpleTransform::UpdateMatrix(this_00,this_01->m_pMat);
            pCVar1 = this_01->m_pMat;
          }
          CVector::FromMultiply(&CStack_60,pCVar1,&v->m_posn);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar1 = this_01->m_pMat;
          if (pCVar1 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(this_01);
            CSimpleTransform::UpdateMatrix(this_00,this_01->m_pMat);
            pCVar1 = this_01->m_pMat;
          }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_80.z = (v->attr).l.m_size;
          local_80._0_8_ = *(undefined8 *)&v->attr;
          CVector::FromMultiply3X3(&CStack_70,pCVar1,(CVector *)&local_80);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar1 = this_01->m_pMat;
          if (pCVar1 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(this_01);
            CSimpleTransform::UpdateMatrix(this_00,this_01->m_pMat);
            pCVar1 = this_01->m_pMat;
          }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_90.z = (v->attr).q.m_useDir.z;
          local_90._0_8_ = *(undefined8 *)((long)&v->attr + 0xc);
          CVector::FromMultiply3X3((CVector *)&local_80,pCVar1,(CVector *)&local_90);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar1 = this_01->m_pMat;
          if (pCVar1 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(this_01);
            CSimpleTransform::UpdateMatrix(this_00,this_01->m_pMat);
            pCVar1 = this_01->m_pMat;
          }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_98 = (v->attr).q.m_forwardDir.z;
          local_a0 = (v->attr).rs.textTabPtr;
          CVector::FromMultiply3X3((CVector *)&local_90,pCVar1,(CVector *)&local_a0);
        }
        i = i + 1;
      } while (i < (int)(uint)this_02->m_num2dEffects);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a59fc` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a59fc` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 2 | `0x6a5a18` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 3 | `0x6a5a18` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5a1c` | **INT_NOTEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6a5a1c` | **CBRANCH** | `` | `(ram, 0x6a5b78, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x1000022c, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000235, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x10000239, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x10000239, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000241, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x10000245, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000245, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000024d, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6a5a1c` | **MULTIEQUAL** | `(unique, 0x10000251, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x10000251, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a5a28` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 14 | `0x6a5a28` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x6a5a28` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a5a28` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a5a2c` | **LOAD** | `(unique, 0x100002d9, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 18 | `0x6a5a2c` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x48400, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6a5a2c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a5a30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002e9, 8), (const, 0x70000, 8)` | Bitwise AND |
| 21 | `0x6a5a30` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 22 | `0x6a5a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6a5a38` | **CBRANCH** | `` | `(ram, 0x6a5a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a5a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 25 | `0x6a5a3c` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6a5a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a5a3c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a5a3c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a5a3c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a5a40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002f1, 4), (const, 0x40004, 4)` | Bitwise AND |
| 31 | `0x6a5a40` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x6a5a44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x6a5a44` | **CBRANCH** | `` | `(ram, 0x6a5b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6a5a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6a5a48` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x48400, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6a5a48` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a5a48` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x6a5a48` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 39 | `0x6a5a48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 40 | `0x6a5a4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x6a5a4c` | **CBRANCH** | `` | `(ram, 0x6a5b74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6a5a4c` | **INT_RIGHT** | `(unique, 0x10000089, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6a5a4c` | **INT_AND** | `(unique, 0x1000008a, 1)` | `(unique, 0x10000089, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x6a5a50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x6a5a50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6a5a50` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6a5a50` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a5a50` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a5a50` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a5a50` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a5a50` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x2, 8)` | Integer addition |
| 52 | `0x6a5a50` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 53 | `0x6a5a50` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 54 | `0x6a5a54` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x6a5a54` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a5a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a5a58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6a5a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a5a5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6a5a5c` | **CBRANCH** | `` | `(ram, 0x6a5b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6a5a60` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x6a5a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a5a68` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000251, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000024d, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000245, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000241, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000239, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6a5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000235, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6a5a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 71 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a5a70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6a5a78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x6a5a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a5a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 80 | `0x6a5a80` | **CBRANCH** | `` | `(ram, 0x6a5b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6a5a84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6a5a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a5a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x6a5a88` | **CBRANCH** | `` | `(ram, 0x6a5aa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6a5a90` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x48400, 8)` | Direct function call |
| 86 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6a5a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6a5a94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6a5a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6a5a9c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6a5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6a5aa0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6a5aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a5aa4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6a5aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6a5aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a5aac` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 112 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6a5aac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6a5aac` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a5ab0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6a5ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a5ab4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x6a5ab4` | **CBRANCH** | `` | `(ram, 0x6a5ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6a5abc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x48400, 8)` | Direct function call |
| 124 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6a5abc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6a5ac0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6a5ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6a5ac8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 133 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6a5ac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6a5acc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6a5acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a5ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x6a5ad0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6a5ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6a5ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6a5ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6a5ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6a5ad0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a5ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a5ad0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x6a5ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a5ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a5ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 153 | `0x6a5ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a5ae0` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 155 | `0x6a5ae8` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 156 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6a5ae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6a5ae8` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6a5aec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6a5aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a5af0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x6a5af0` | **CBRANCH** | `` | `(ram, 0x6a5b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6a5af8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x48400, 8)` | Direct function call |
| 168 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6a5af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6a5afc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6a5afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a5b04` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 177 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6a5b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6a5b08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6a5b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a5b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x6a5b0c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6a5b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6a5b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6a5b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6a5b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6a5b0c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6a5b0c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000335, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6a5b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6a5b0c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a5b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6a5b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6a5b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 198 | `0x6a5b1c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6a5b1c` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0xc, 8)` | Integer addition |
| 200 | `0x6a5b1c` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 201 | `0x6a5b1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 202 | `0x6a5b24` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x1000034d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 203 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6a5b24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6a5b24` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x6a5b24` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x6a5b28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x6a5b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a5b2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x6a5b2c` | **CBRANCH** | `` | `(ram, 0x6a5b48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6a5b34` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x48400, 8)` | Direct function call |
| 216 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6a5b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6a5b38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x6a5b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a5b40` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6a5b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6a5b44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x6a5b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6a5b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x6a5b48` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6a5b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6a5b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6a5b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6a5b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6a5b48` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6a5b48` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x1000035d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a5b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6a5b48` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x6a5b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6a5b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x6a5b58` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6a5b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6a5b58` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x6a5b60` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x1000036d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 249 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6a5b60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6a5b60` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x6a5b64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6a5b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6a5b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6a5b68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x6a5b6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x6a5b70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000375, 4)` | Signed integer less-than (<) |
| 267 | `0x6a5b70` | **CBRANCH** | `` | `(ram, 0x6a5a68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6a5b70` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 269 | `0x6a5b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_90 | (unique, 0x10000245, 8) | ? | — | 891 | 1225 | 334 |
| local_90 | (register, 0x4040, 8) | ? | — | 218 | 881 | 663 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1225 | 1225 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 872 | 891 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 872 | 889 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 873 | 874 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 874 | 889 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 875 | 889 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 875 | 888 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 876 | 877 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 877 | 888 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 878 | 888 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 878 | 879 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 879 | 880 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 880 | 880 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 881 | 886 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 882 | 883 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 883 | 886 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 884 | 886 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 884 | 885 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 885 | 1225 | 340 |
| local_a0 | (unique, 0x10000251, 8) | ? | — | 847 | 1227 | 380 |
| local_a0 | (register, 0x4040, 8) | ? | — | 251 | 840 | 589 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1227 | 1227 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 828 | 847 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 828 | 845 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 829 | 830 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 830 | 845 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 831 | 845 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 831 | 844 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 832 | 833 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 833 | 844 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 834 | 844 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 834 | 843 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 835 | 836 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 836 | 843 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 837 | 843 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 837 | 838 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 838 | 839 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 839 | 839 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 840 | 842 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 842 | 1227 | 385 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 238 | 862 | 624 |
| local_98 | (unique, 0x1000024d, 4) | ? | — | 869 | 1226 | 357 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1226 | 1226 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 850 | 869 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 850 | 867 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 851 | 852 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 852 | 867 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 853 | 867 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 853 | 866 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 854 | 855 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 855 | 866 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 856 | 866 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 856 | 865 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 857 | 858 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 858 | 865 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 859 | 865 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 859 | 860 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 860 | 861 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 861 | 861 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 862 | 864 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 864 | 1226 | 362 |
| ptrList | (register, 0x4008, 8) | ? | — | 1171 | 1171 | 0 |
| this_02 | (register, 0x40a0, 8) | ? | — | 86 | 1219 | 1133 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 144 | 711 | 567 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 122 | 711 | 589 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 134 | 711 | 577 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 183 | 710 | 527 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 146 | 710 | 564 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 158 | 710 | 552 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 222 | 709 | 487 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 185 | 709 | 524 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 197 | 709 | 512 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 255 | 708 | 453 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 224 | 708 | 484 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 236 | 708 | 472 |
| local_80 | (unique, 0x10000239, 8) | ? | — | 935 | 1223 | 288 |
| local_80 | (register, 0x4040, 8) | ? | — | 179 | 922 | 743 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1223 | 1223 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 916 | 935 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 916 | 933 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 917 | 918 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 918 | 933 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 919 | 933 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 919 | 920 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 920 | 921 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 921 | 921 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 922 | 931 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 923 | 924 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 924 | 931 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 925 | 931 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 925 | 930 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 926 | 927 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 927 | 930 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 928 | 930 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 928 | 929 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 929 | 1223 | 294 |
| v | (register, 0x4000, 8) | ? | — | 104 | 1251 | 1147 |
| ped | (register, 0x4010, 8) | ? | — | — | — | — |
| this_01 | (unique, 0x48400, 8) | ? | — | 42 | 1213 | 1171 |
| this_00 | (unique, 0x23700, 8) | ? | — | 132 | 1188 | 1056 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 44 | 1220 | 1176 |
| pCVar2 | (unique, 0x1000022c, 8) | ? | — | 36 | 1220 | 1184 |
| pCVar2 | (register, 0x40c0, 8) | ? | — | 35 | 1220 | 1185 |
| i | (unique, 0x22f00, 4) | ? | — | 262 | 819 | 557 |
| i | (register, 0x40a8, 4) | ? | — | 104 | 819 | 715 |
| i | (register, 0x40a8, 4) | ? | — | 818 | 819 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |
| ptrList | CPtrList * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x10000245, 8) | 0x6a5a1c | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a5a68 | INDIRECT@0x6a5a70 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a5aa4 | INDIRECT@0x6a5aac |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a5ad0 | INDIRECT@0x6a5ae8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a5b48 | INDIRECT@0x6a5b60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a5b64 | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_a0 | (unique, 0x10000251, 8) | 0x6a5a1c | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6a5a68 | INDIRECT@0x6a5a70 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6a5aa4 | INDIRECT@0x6a5aac |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6a5ad0 | INDIRECT@0x6a5ae8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6a5b0c | INDIRECT@0x6a5b24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6a5b64 | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_98 | (unique, 0x1000024d, 4) | 0x6a5a1c | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6a5a68 | INDIRECT@0x6a5a70 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6a5aa4 | INDIRECT@0x6a5aac |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6a5ad0 | INDIRECT@0x6a5ae8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6a5b0c | INDIRECT@0x6a5b24 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6a5b64 | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| pCVar1 | (register, 0x4008, 8) | 0x6a5aa4 | CALL@0x6a5aac |
| pCVar1 | (register, 0x4008, 8) | 0x6a5ad0 | CALL@0x6a5ae8 |
| pCVar1 | (register, 0x4008, 8) | 0x6a5b0c | CALL@0x6a5b24 |
| pCVar1 | (register, 0x4008, 8) | 0x6a5b48 | CALL@0x6a5b60 |
| local_80 | (unique, 0x10000239, 8) | 0x6a5a1c | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6a5a68 | INDIRECT@0x6a5a70 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6a5aa4 | INDIRECT@0x6a5aac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6a5b0c | INDIRECT@0x6a5b24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6a5b48 | INDIRECT@0x6a5b60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6a5b64 | MULTIEQUAL@0x6a5a1c, MULTIEQUAL@0x6a5a68 |
| pCVar2 | (unique, 0x1000022c, 8) | 0x6a5a1c | INT_NOTEQUAL@0x6a5a1c, PTRSUB@0x6a5a28, PTRSUB@0x6a5a28 |
| i | (register, 0x40a8, 4) | 0x6a5a68 | CALL@0x6a5a70, INT_ADD@0x6a5b68 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 280

## Decompiler AST

Nodes: 560 | Edges: 559

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a59fc | — |
| block_1 | BlockNode | B1 | 0x6a5a1c | — |
| block_2 | BlockNode | B2 | 0x6a5a28 | — |
| block_3 | BlockNode | B3 | 0x6a5a3c | — |
| block_4 | BlockNode | B4 | 0x6a5a48 | — |
| block_5 | BlockNode | B5 | 0x6a5a50 | — |
| block_6 | BlockNode | B6 | 0x6a5a60 | — |
| block_7 | BlockNode | B7 | 0x6a5a68 | — |
| block_8 | BlockNode | B8 | 0x6a5a84 | — |
| block_9 | BlockNode | B9 | 0x6a5a8c | — |
| block_10 | BlockNode | B10 | 0x6a5aa4 | — |
| block_11 | BlockNode | B11 | 0x6a5ab8 | — |
| block_12 | BlockNode | B12 | 0x6a5ad0 | — |
| block_13 | BlockNode | B13 | 0x6a5af4 | — |
| block_14 | BlockNode | B14 | 0x6a5b0c | — |
| block_15 | BlockNode | B15 | 0x6a5b30 | — |
| block_16 | BlockNode | B16 | 0x6a5b48 | — |
| block_17 | BlockNode | B17 | 0x6a5b64 | — |
| block_18 | BlockNode | B18 | 0x6a5b78 | — |
| stmt_0 | StmtNode | assignment | 0x6a59fc | 0 |
| expr_1 | ExprNode | (unique, 0x100002e1, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a59fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a5a18 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5a18 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5a1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000234, 1) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6a5a1c | 5 |
| expr_11 | ExprNode | None (ram, 0x6a5b78, 1), (unique, 0x10000234, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a5a1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5a1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000235, 4) (stack, 0xffffffffffffff88, 4), (unique, 0x10000235, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5a1c | 8 |
| expr_17 | ExprNode | (unique, 0x10000239, 8) (stack, 0xffffffffffffff80, 8), (unique, 0x10000239, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5a1c | 9 |
| expr_19 | ExprNode | (unique, 0x10000241, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x10000241, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x6a5a1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000245, 8) (stack, 0xffffffffffffff70, 8), (unique, 0x10000245, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5a1c | 11 |
| expr_23 | ExprNode | (unique, 0x1000024d, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x1000024d, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x6a5a1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000251, 8) (stack, 0xffffffffffffff60, 8), (unique, 0x10000251, ... | — | — |
| stmt_26 | StmtNode | load | 0x6a5a28 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a5a28 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a5a28 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a5a28 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a5a2c | 17 |
| expr_35 | ExprNode | (unique, 0x100002d9, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a5a2c | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x48400, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5a2c | 19 |
| expr_39 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5a30 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002e9, 8), (const, 0x70000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5a30 | 21 |
| expr_43 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a5a34 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x40000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a5a38 | 23 |
| expr_47 | ExprNode | None (ram, 0x6a5a50, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6a5a3c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a5a3c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a5a3c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a5a3c | 27 |
| expr_55 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a5a3c | 28 |
| expr_57 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a5a3c | 29 |
| expr_59 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5a40 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002f1, 4), (const, 0x40004, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a5a40 | 31 |
| expr_63 | ExprNode | (unique, 0x100002f1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a5a44 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6a5a44 | 33 |
| expr_67 | ExprNode | None (ram, 0x6a5b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6a5a48 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5a48 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x48400, 8), (const, 0xd, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a5a48 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a5a48 | 37 |
| expr_75 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a5a48 | 38 |
| expr_77 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a5a48 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a5a4c | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008a, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6a5a4c | 41 |
| expr_83 | ExprNode | None (ram, 0x6a5b74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a5a4c | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a5a4c | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x10000089, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6a5a50 | 44 |
| expr_89 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a5a50 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a5a50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a5a50 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a5a50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000261, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a5a50 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a5a50 | 50 |
| expr_101 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a5a50 | 51 |
| expr_103 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a5a50 | 52 |
| expr_105 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a5a50 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6a5a54 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a5a54 | 55 |
| expr_111 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a5a54 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x6a5a58 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a5a58 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a5a5c | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6a5a5c | 60 |
| expr_121 | ExprNode | None (ram, 0x6a5b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a5a60 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a5a64 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a5a68 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a5a68 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x10000251, 8), (stack, 0xfffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6a5a68 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000024d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6a5a68 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000245, 8), (stack, 0xfffffffffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6a5a68 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000241, 4), (stack, 0xfffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6a5a68 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000239, 8), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6a5a68 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000235, 4), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | call | 0x6a5a70 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x6a5a70 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a5a70 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x68, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a5a70 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a5a70 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a5a70 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a5a70 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6a5a78 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a5a78 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a5a7c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6a5a80 | 80 |
| expr_161 | ExprNode | None (ram, 0x6a5b64, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6a5a84 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a5a84 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a5a88 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6a5a88 | 84 |
| expr_169 | ExprNode | None (ram, 0x6a5aa4, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6a5a90 | 85 |
| expr_171 | ExprNode | None (ram, 0x325610, 8), (unique, 0x48400, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a5a90 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a5a90 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a5a90 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a5a90 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a5a90 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a5a90 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6a5a94 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a5a94 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6a5a9c | 94 |
| expr_189 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a5a9c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a5a9c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a5a9c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a5a9c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a5a9c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a5a9c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6a5aa0 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a5aa0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a5aa4 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a5aa4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6a5aa4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6a5aa4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6a5aa4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6a5aa4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6a5aa4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6a5aa4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6a5aac | 111 |
| expr_223 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_224 | StmtNode | assignment | 0x6a5aac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a5aac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a5aac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a5aac | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a5aac | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a5aac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a5aac | 118 |
| expr_237 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x6a5ab0 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a5ab0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a5ab4 | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6a5ab4 | 122 |
| expr_245 | ExprNode | None (ram, 0x6a5ad0, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | call | 0x6a5abc | 123 |
| expr_247 | ExprNode | None (ram, 0x325610, 8), (unique, 0x48400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a5abc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x97, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a5abc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x97, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a5abc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x97, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a5abc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a5abc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a5abc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x97, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6a5ac0 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a5ac0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6a5ac8 | 132 |
| expr_265 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a5ac8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a5ac8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a5ac8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a5ac8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a5ac8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a5ac8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9c, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6a5acc | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a5acc | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6a5ad0 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a5ad0 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a5ad0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x6a5ad0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6a5ad0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6a5ad0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6a5ad0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a5ad0 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a5ad0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a5ad4 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a5ad8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6a5ae0 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a5ae0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a5ae0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | call | 0x6a5ae8 | 155 |
| expr_311 | ExprNode | None (ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_312 | StmtNode | assignment | 0x6a5ae8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a5ae8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a5ae8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a5ae8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a5ae8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0xb7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a5ae8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0xb7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a5ae8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6a5aec | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a5aec | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a5af0 | 165 |
| expr_331 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6a5af0 | 166 |
| expr_333 | ExprNode | None (ram, 0x6a5b0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_334 | StmtNode | call | 0x6a5af8 | 167 |
| expr_335 | ExprNode | None (ram, 0x325610, 8), (unique, 0x48400, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a5af8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a5af8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xbe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a5af8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a5af8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbe, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a5af8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a5af8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbe, 4) | — | — |
| stmt_348 | StmtNode | load | 0x6a5afc | 174 |
| expr_349 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a5afc | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6a5b04 | 176 |
| expr_353 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a5b04 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a5b04 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a5b04 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a5b04 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a5b04 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a5b04 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc3, 4) | — | — |
| stmt_366 | StmtNode | load | 0x6a5b08 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a5b08 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6a5b0c | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a5b0c | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a5b0c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6a5b0c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6a5b0c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6a5b0c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6a5b0c | 191 |
| expr_383 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a5b0c | 192 |
| expr_385 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000335, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a5b0c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a5b0c | 194 |
| expr_389 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001b4, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a5b10 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a5b14 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6a5b1c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a5b1c | 198 |
| expr_397 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a5b1c | 199 |
| expr_399 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a5b1c | 200 |
| expr_401 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a5b1c | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000345, 8) | — | — |
| stmt_404 | StmtNode | call | 0x6a5b24 | 202 |
| expr_405 | ExprNode | None (ram, 0x32c440, 8), (unique, 0x1000034d, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_406 | StmtNode | assignment | 0x6a5b24 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a5b24 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xde, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a5b24 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0xde, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a5b24 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0xde, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a5b24 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xde, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6a5b24 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xde, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a5b24 | 209 |
| expr_419 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6a5b24 | 210 |
| expr_421 | ExprNode | (unique, 0x10000355, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6a5b28 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a5b28 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a5b2c | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6a5b2c | 214 |
| expr_429 | ExprNode | None (ram, 0x6a5b48, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | call | 0x6a5b34 | 215 |
| expr_431 | ExprNode | None (ram, 0x325610, 8), (unique, 0x48400, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6a5b34 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a5b34 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a5b34 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a5b34 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6a5b34 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6a5b34 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe5, 4) | — | — |
| stmt_444 | StmtNode | load | 0x6a5b38 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a5b38 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | call | 0x6a5b40 | 224 |
| expr_449 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a5b40 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xea, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6a5b40 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xea, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6a5b40 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xea, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6a5b40 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xea, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6a5b40 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xea, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6a5b40 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | — | — |
| stmt_462 | StmtNode | load | 0x6a5b44 | 231 |
| expr_463 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6a5b44 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_466 | StmtNode | load | 0x6a5b48 | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6a5b48 | 234 |
| expr_469 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a5b48 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x6a5b48 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x6a5b48 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x6a5b48 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x6a5b48 | 239 |
| expr_479 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a59fc | (unique, 0x100002e1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100002e1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6a59fc | (register, 0x8, 8) = cast((unique, 0x100002e1, 8)) | (register, 0x8, 8) | (unique, 0x100002e1, 8) | inferred |
| 2 | 0x6a5a18 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 3 | 0x6a5a18 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a5a1c | (unique, 0x10000234, 1) = int_notequal((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 1) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a5a1c | if ((unique, 0x10000234, 1)) goto (ram, 0x6a5b78, 1) |  | (ram, 0x6a5b78, 1), (unique, 0x10000234, 1) | inferred |
| 6 | 0x6a5a1c | (unique, 0x1000022c, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000022c, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 7 | 0x6a5a1c | (unique, 0x10000235, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x10000235, 4), (unique, 0x10000235, 4), (unique, 0x10000235, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000235, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x10000235, 4), (unique, 0... | inferred |
| 8 | 0x6a5a1c | (unique, 0x10000239, 8) = phi((stack, 0xffffffffffffff80, 8), (unique, 0x10000239, 8), (unique, 0x10000239, 8), (unique, 0x10000239, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000239, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x10000239, 8), (unique, 0... | inferred |
| 9 | 0x6a5a1c | (unique, 0x10000241, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x10000241, 4), (unique, 0x10000241, 4), (unique, 0x10000241, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000241, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000241, 4), (unique, 0... | inferred |
| 10 | 0x6a5a1c | (unique, 0x10000245, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x10000245, 8), (unique, 0x10000245, 8), (unique, 0x10000245, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000245, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x10000245, 8), (unique, 0... | inferred |
| 11 | 0x6a5a1c | (unique, 0x1000024d, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x1000024d, 4), (unique, 0x1000024d, 4), (unique, 0x1000024d, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000024d, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x1000024d, 4), (unique, 0... | inferred |
| 12 | 0x6a5a1c | (unique, 0x10000251, 8) = phi((stack, 0xffffffffffffff60, 8), (unique, 0x10000251, 8), (unique, 0x10000251, 8), (unique, 0x10000251, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x10000251, 8) | (stack, 0xffffffffffffff60, 8), (unique, 0x10000251, 8), (unique, 0... | inferred |
| 13 | 0x6a5a28 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 14 | 0x6a5a28 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x6a5a28 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a5a28 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a5a2c | (unique, 0x100002d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d9, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 18 | 0x6a5a2c | (unique, 0x100000bc, 8) = ptradd((unique, 0x48400, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000bc, 8) | (unique, 0x48400, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6a5a2c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6a5a30 | (unique, 0x24300, 1) = int_and((unique, 0x100002e9, 8), (const, 0x70000, 8)) | (unique, 0x24300, 1) | (unique, 0x100002e9, 8), (const, 0x70000, 8) | inferred |
| 21 | 0x6a5a30 | (unique, 0x100002e9, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002d9, 8) | inferred |
| 22 | 0x6a5a34 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x40000, 8)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x40000, 8) | inferred |
| 23 | 0x6a5a38 | if ((register, 0x108, 1)) goto (ram, 0x6a5a50, 1) |  | (ram, 0x6a5a50, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6a5a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 25 | 0x6a5a3c | (unique, 0x100000d4, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000d4, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6a5a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6a5a3c | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a5a3c | (unique, 0x10000259, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6a5a3c | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a5a40 | (unique, 0x24300, 4) = int_and((unique, 0x100002f1, 4), (const, 0x40004, 4)) | (unique, 0x24300, 4) | (unique, 0x100002f1, 4), (const, 0x40004, 4) | inferred |
| 31 | 0x6a5a40 | (unique, 0x100002f1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002f1, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x6a5a44 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 33 | 0x6a5a44 | if ((unique, 0x31500, 1)) goto (ram, 0x6a5b74, 1) |  | (ram, 0x6a5b74, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6a5a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6a5a48 | (unique, 0x100000ec, 8) = ptradd((unique, 0x48400, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (unique, 0x48400, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6a5a48 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a5a48 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (const, 0x4, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x4, 8) | exact |
| 38 | 0x6a5a48 | (unique, 0x100002f5, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100000f4, 8) | inferred |
| 39 | 0x6a5a48 | (unique, 0xbc00, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fd, 8) | inferred |
| 40 | 0x6a5a4c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008a, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6a5a4c | if ((unique, 0x30c00, 1)) goto (ram, 0x6a5b74, 1) |  | (ram, 0x6a5b74, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x6a5a4c | (unique, 0x10000089, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000089, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 43 | 0x6a5a4c | (unique, 0x1000008a, 1) = int_and((unique, 0x10000089, 1), (const, 0x1, 1)) | (unique, 0x1000008a, 1) | (unique, 0x10000089, 1), (const, 0x1, 1) | inferred |
| 44 | 0x6a5a50 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x6a5a50 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 46 | 0x6a5a50 | (unique, 0x10000104, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000104, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6a5a50 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a5a50 | (unique, 0x10000261, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a5a50 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a5a50 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6a5a50 | (unique, 0x1000030d, 8) = (unique, 0x10000305, 8) + (const, 0x2, 8) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x2, 8) | exact |
| 52 | 0x6a5a50 | (unique, 0x10000305, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002c9, 8) | inferred |
| 53 | 0x6a5a50 | (unique, 0xbe00, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030d, 8) | inferred |
| 54 | 0x6a5a54 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x6a5a54 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 56 | 0x6a5a54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6a5a58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6a5a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 59 | 0x6a5a5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6a5a5c | if ((unique, 0x31500, 1)) goto (ram, 0x6a5b74, 1) |  | (ram, 0x6a5b74, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x6a5a60 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x6a5a64 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6a5a68 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x6a5a68 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000251, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000251, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 65 | 0x6a5a68 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000024d, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000024d, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 66 | 0x6a5a68 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000245, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000245, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 67 | 0x6a5a68 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000241, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000241, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 68 | 0x6a5a68 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000239, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000239, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 69 | 0x6a5a68 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000235, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000235, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 70 | 0x6a5a70 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 71 | 0x6a5a70 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | inferred |
| 72 | 0x6a5a70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x68, 4) | inferred |
| 73 | 0x6a5a70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | inferred |
| 74 | 0x6a5a70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | inferred |
| 75 | 0x6a5a70 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | inferred |
| 76 | 0x6a5a70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | inferred |
| 77 | 0x6a5a78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x6a5a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 79 | 0x6a5a7c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 80 | 0x6a5a80 | if ((register, 0x108, 1)) goto (ram, 0x6a5b64, 1) |  | (ram, 0x6a5b64, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6a5a84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6a5a84 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6a5a88 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6a5a88 | if ((unique, 0x31400, 1)) goto (ram, 0x6a5aa4, 1) |  | (ram, 0x6a5aa4, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x6a5a90 | (ram, 0x325610, 8)((unique, 0x48400, 8)) |  | (ram, 0x325610, 8), (unique, 0x48400, 8) | inferred |
| 86 | 0x6a5a90 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | inferred |
| 87 | 0x6a5a90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7f, 4) | inferred |
| 88 | 0x6a5a90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7f, 4) | inferred |
| 89 | 0x6a5a90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | inferred |
| 90 | 0x6a5a90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7f, 4) | inferred |
| 91 | 0x6a5a90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | inferred |
| 92 | 0x6a5a94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6a5a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 94 | 0x6a5a9c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x6a5a9c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x84, 4) | inferred |
| 96 | 0x6a5a9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x84, 4) | inferred |
| 97 | 0x6a5a9c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | inferred |
| 98 | 0x6a5a9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | inferred |
| 99 | 0x6a5a9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x84, 4) | inferred |
| 100 | 0x6a5a9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 101 | 0x6a5aa0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6a5aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6a5aa4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x6a5aa4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 105 | 0x6a5aa4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 106 | 0x6a5aa4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 107 | 0x6a5aa4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 108 | 0x6a5aa4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 109 | 0x6a5aa4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 110 | 0x6a5aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 111 | 0x6a5aac | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x10000315, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 112 | 0x6a5aac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x90, 4) | inferred |
| 113 | 0x6a5aac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | inferred |
| 114 | 0x6a5aac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | inferred |
| 115 | 0x6a5aac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | inferred |
| 116 | 0x6a5aac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | inferred |
| 117 | 0x6a5aac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | inferred |
| 118 | 0x6a5aac | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x6a5ab0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6a5ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 121 | 0x6a5ab4 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6a5ab4 | if ((unique, 0x31400, 1)) goto (ram, 0x6a5ad0, 1) |  | (ram, 0x6a5ad0, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x6a5abc | (ram, 0x325610, 8)((unique, 0x48400, 8)) |  | (ram, 0x325610, 8), (unique, 0x48400, 8) | inferred |
| 124 | 0x6a5abc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x97, 4) | inferred |
| 125 | 0x6a5abc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x97, 4) | inferred |
| 126 | 0x6a5abc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x97, 4) | inferred |
| 127 | 0x6a5abc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | inferred |
| 128 | 0x6a5abc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | inferred |
| 129 | 0x6a5abc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x97, 4) | inferred |
| 130 | 0x6a5ac0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6a5ac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 132 | 0x6a5ac8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 133 | 0x6a5ac8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9c, 4) | inferred |
| 134 | 0x6a5ac8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9c, 4) | inferred |
| 135 | 0x6a5ac8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9c, 4) | inferred |
| 136 | 0x6a5ac8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9c, 4) | inferred |
| 137 | 0x6a5ac8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9c, 4) | inferred |
| 138 | 0x6a5ac8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9c, 4) | inferred |
| 139 | 0x6a5acc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6a5acc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6a5ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x6a5ad0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x6a5ad0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 144 | 0x6a5ad0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 145 | 0x6a5ad0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 146 | 0x6a5ad0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 147 | 0x6a5ad0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 148 | 0x6a5ad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x6a5ad0 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (unique, 0x10000174, 8), (const, 0x0, 4) | inferred |
| 150 | 0x6a5ad4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x6a5ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 152 | 0x6a5ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 153 | 0x6a5ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x6a5ae0 | (unique, 0x10000325, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000325, 8) | (unique, 0xc200, 8) | inferred |
| 155 | 0x6a5ae8 | (ram, 0x32c440, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x1000032d, 8)) |  | (ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 156 | 0x6a5ae8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb7, 4) | inferred |
| 157 | 0x6a5ae8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | inferred |
| 158 | 0x6a5ae8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | inferred |
| 159 | 0x6a5ae8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | inferred |
| 160 | 0x6a5ae8 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0xb7, 4) | inferred |
| 161 | 0x6a5ae8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0xb7, 4) | inferred |
| 162 | 0x6a5ae8 | (unique, 0x1000032d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032d, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6a5aec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6a5aec | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6a5af0 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6a5af0 | if ((unique, 0x31400, 1)) goto (ram, 0x6a5b0c, 1) |  | (ram, 0x6a5b0c, 1), (unique, 0x31400, 1) | inferred |
| 167 | 0x6a5af8 | (ram, 0x325610, 8)((unique, 0x48400, 8)) |  | (ram, 0x325610, 8), (unique, 0x48400, 8) | inferred |
| 168 | 0x6a5af8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | inferred |
| 169 | 0x6a5af8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbe, 4) | inferred |
| 170 | 0x6a5af8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | inferred |
| 171 | 0x6a5af8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbe, 4) | inferred |
| 172 | 0x6a5af8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | inferred |
| 173 | 0x6a5af8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbe, 4) | inferred |
| 174 | 0x6a5afc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6a5afc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 176 | 0x6a5b04 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x6a5b04 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | inferred |
| 178 | 0x6a5b04 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc3, 4) | inferred |
| 179 | 0x6a5b04 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc3, 4) | inferred |
| 180 | 0x6a5b04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc3, 4) | inferred |
| 181 | 0x6a5b04 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc3, 4) | inferred |
| 182 | 0x6a5b04 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc3, 4) | inferred |
| 183 | 0x6a5b08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6a5b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 185 | 0x6a5b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x6a5b0c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 187 | 0x6a5b0c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 188 | 0x6a5b0c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 189 | 0x6a5b0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 190 | 0x6a5b0c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 191 | 0x6a5b0c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 192 | 0x6a5b0c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000335, 8), (const, 0xc, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000335, 8), (const, 0xc, 8) | inferred |
| 193 | 0x6a5b0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6a5b0c | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 4)) | (unique, 0x10000335, 8) | (unique, 0x100001b4, 8), (const, 0x0, 4) | inferred |
| 195 | 0x6a5b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 196 | 0x6a5b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 197 | 0x6a5b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 198 | 0x6a5b1c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 199 | 0x6a5b1c | (unique, 0x10000345, 8) = (unique, 0x1000033d, 8) + (const, 0xc, 8) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0xc, 8) | exact |
| 200 | 0x6a5b1c | (unique, 0x1000033d, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001d4, 8) | inferred |
| 201 | 0x6a5b1c | (unique, 0xcb00, 8) = cast((unique, 0x10000345, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000345, 8) | inferred |
| 202 | 0x6a5b24 | (ram, 0x32c440, 8)((unique, 0x1000034d, 8), (register, 0x4008, 8), (unique, 0x10000355, 8)) |  | (ram, 0x32c440, 8), (unique, 0x1000034d, 8), (register, 0x4008, 8),... | inferred |
| 203 | 0x6a5b24 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | inferred |
| 204 | 0x6a5b24 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xde, 4) | inferred |
| 205 | 0x6a5b24 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0xde, 4) | inferred |
| 206 | 0x6a5b24 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0xde, 4) | inferred |
| 207 | 0x6a5b24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xde, 4) | inferred |
| 208 | 0x6a5b24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xde, 4) | inferred |
| 209 | 0x6a5b24 | (unique, 0x1000034d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034d, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x6a5b24 | (unique, 0x10000355, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000355, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x6a5b28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x6a5b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 213 | 0x6a5b2c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6a5b2c | if ((unique, 0x31400, 1)) goto (ram, 0x6a5b48, 1) |  | (ram, 0x6a5b48, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x6a5b34 | (ram, 0x325610, 8)((unique, 0x48400, 8)) |  | (ram, 0x325610, 8), (unique, 0x48400, 8) | inferred |
| 216 | 0x6a5b34 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe5, 4) | inferred |
| 217 | 0x6a5b34 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | inferred |
| 218 | 0x6a5b34 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe5, 4) | inferred |
| 219 | 0x6a5b34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe5, 4) | inferred |
| 220 | 0x6a5b34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | inferred |
| 221 | 0x6a5b34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe5, 4) | inferred |
| 222 | 0x6a5b38 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x6a5b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 224 | 0x6a5b40 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x6a5b40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xea, 4) | inferred |
| 226 | 0x6a5b40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xea, 4) | inferred |
| 227 | 0x6a5b40 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xea, 4) | inferred |
| 228 | 0x6a5b40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xea, 4) | inferred |
| 229 | 0x6a5b40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xea, 4) | inferred |
| 230 | 0x6a5b40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | inferred |
| 231 | 0x6a5b44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x6a5b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | inferred |
| 233 | 0x6a5b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x6a5b48 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x6a5b48 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 236 | 0x6a5b48 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 237 | 0x6a5b48 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 238 | 0x6a5b48 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 239 | 0x6a5b48 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 240 | 0x6a5b48 | (unique, 0x10000289, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x18, 8)) | (unique, 0x10000289, 8) | (unique, 0x1000035d, 8), (const, 0x18, 8) | inferred |
| 241 | 0x6a5b48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6a5b48 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (unique, 0x100001fc, 8), (const, 0x0, 4) | inferred |
| 243 | 0x6a5b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 244 | 0x6a5b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x6a5b58 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 246 | 0x6a5b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 247 | 0x6a5b58 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 4)) | (unique, 0x10000365, 8) | (unique, 0x10000214, 8), (const, 0x0, 4) | inferred |
| 248 | 0x6a5b60 | (ram, 0x32c440, 8)((unique, 0x1000036d, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x32c440, 8), (unique, 0x1000036d, 8), (register, 0x4008, 8),... | inferred |
| 249 | 0x6a5b60 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0xff, 4) | inferred |
| 250 | 0x6a5b60 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 251 | 0x6a5b60 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xff, 4) | inferred |
| 252 | 0x6a5b60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xff, 4) | inferred |
| 253 | 0x6a5b60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xff, 4) | inferred |
| 254 | 0x6a5b60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xff, 4) | inferred |
| 255 | 0x6a5b60 | (unique, 0x1000036d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036d, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x6a5b64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x6a5b64 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 258 | 0x6a5b64 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 259 | 0x6a5b64 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 260 | 0x6a5b64 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 261 | 0x6a5b64 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 262 | 0x6a5b64 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 263 | 0x6a5b64 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 264 | 0x6a5b68 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 265 | 0x6a5b6c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 266 | 0x6a5b70 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000375, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000375, 4) | inferred |
| 267 | 0x6a5b70 | if ((unique, 0x2400, 1)) goto (ram, 0x6a5a68, 1) |  | (ram, 0x6a5a68, 1), (unique, 0x2400, 1) | inferred |
| 268 | 0x6a5b70 | (unique, 0x10000375, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000375, 4) | (register, 0x4040, 4) | inferred |
| 269 | 0x6a5b90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6a59fc\n0x6a5a1c"]
    BB1["Block 1\n0x6a5a1c\n0x6a5a1c"]
    BB2["Block 2\n0x6a5a28\n0x6a5a38"]
    BB3["Block 3\n0x6a5a3c\n0x6a5a44"]
    BB4["Block 4\n0x6a5a48\n0x6a5a4c"]
    BB5["Block 5\n0x6a5a50\n0x6a5a5c"]
    BB6["Block 6\n0x6a5a60\n0x6a5a64"]
    BB7["Block 7\n0x6a5a68\n0x6a5a80"]
    BB8["Block 8\n0x6a5a84\n0x6a5a88"]
    BB9["Block 9\n0x6a5a8c\n0x6a5aa0"]
    BB10["Block 10\n0x6a5aa4\n0x6a5ab4"]
    BB11["Block 11\n0x6a5ab8\n0x6a5acc"]
    BB12["Block 12\n0x6a5ad0\n0x6a5af0"]
    BB13["Block 13\n0x6a5af4\n0x6a5b08"]
    BB14["Block 14\n0x6a5b0c\n0x6a5b2c"]
    BB15["Block 15\n0x6a5b30\n0x6a5b44"]
    BB16["Block 16\n0x6a5b48\n0x6a5b60"]
    BB17["Block 17\n0x6a5b64\n0x6a5b70"]
    BB18["Block 18\n0x6a5b78\n0x6a5b90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a59fc | 0x6a5a1c | 0 | 1 |
| 1 | 0x6a5a1c | 0x6a5a1c | 5 | 2 |
| 2 | 0x6a5a28 | 0x6a5a38 | 1 | 2 |
| 3 | 0x6a5a3c | 0x6a5a44 | 1 | 2 |
| 4 | 0x6a5a48 | 0x6a5a4c | 1 | 2 |
| 5 | 0x6a5a50 | 0x6a5a5c | 2 | 2 |
| 6 | 0x6a5a60 | 0x6a5a64 | 1 | 1 |
| 7 | 0x6a5a68 | 0x6a5a80 | 2 | 2 |
| 8 | 0x6a5a84 | 0x6a5a88 | 1 | 2 |
| 9 | 0x6a5a8c | 0x6a5aa0 | 1 | 1 |
| 10 | 0x6a5aa4 | 0x6a5ab4 | 2 | 2 |
| 11 | 0x6a5ab8 | 0x6a5acc | 1 | 1 |
| 12 | 0x6a5ad0 | 0x6a5af0 | 2 | 2 |
| 13 | 0x6a5af4 | 0x6a5b08 | 1 | 1 |
| 14 | 0x6a5b0c | 0x6a5b2c | 2 | 2 |
| 15 | 0x6a5b30 | 0x6a5b44 | 1 | 1 |
| 16 | 0x6a5b48 | 0x6a5b60 | 2 | 1 |
| 17 | 0x6a5b64 | 0x6a5b70 | 2 | 2 |
| 18 | 0x6a5b78 | 0x6a5b90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6a59fc\n0x6a5a1f"]
    BB1["Block 1\n0x6a5a20\n0x6a5a27"]
    BB2["Block 2\n0x6a5a28\n0x6a5a3b"]
    BB3["Block 3\n0x6a5a3c\n0x6a5a47"]
    BB4["Block 4\n0x6a5a48\n0x6a5a4f"]
    BB5["Block 5\n0x6a5a50\n0x6a5a5f"]
    BB6["Block 6\n0x6a5a60\n0x6a5a67"]
    BB7["Block 7\n0x6a5a68\n0x6a5a83"]
    BB8["Block 8\n0x6a5a84\n0x6a5a8b"]
    BB9["Block 9\n0x6a5a8c\n0x6a5aa3"]
    BB10["Block 10\n0x6a5aa4\n0x6a5ab7"]
    BB11["Block 11\n0x6a5ab8\n0x6a5acf"]
    BB12["Block 12\n0x6a5ad0\n0x6a5af3"]
    BB13["Block 13\n0x6a5af4\n0x6a5b0b"]
    BB14["Block 14\n0x6a5b0c\n0x6a5b2f"]
    BB15["Block 15\n0x6a5b30\n0x6a5b47"]
    BB16["Block 16\n0x6a5b48\n0x6a5b63"]
    BB17["Block 17\n0x6a5b64\n0x6a5b73"]
    BB18["Block 18\n0x6a5b74\n0x6a5b77"]
    BB19["Block 19\n0x6a5b78\n0x6a5b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a59fc | 0x6a5a1f | 9 |
| 1 | 0x6a5a20 | 0x6a5a27 | 2 |
| 2 | 0x6a5a28 | 0x6a5a3b | 5 |
| 3 | 0x6a5a3c | 0x6a5a47 | 3 |
| 4 | 0x6a5a48 | 0x6a5a4f | 2 |
| 5 | 0x6a5a50 | 0x6a5a5f | 4 |
| 6 | 0x6a5a60 | 0x6a5a67 | 2 |
| 7 | 0x6a5a68 | 0x6a5a83 | 7 |
| 8 | 0x6a5a84 | 0x6a5a8b | 2 |
| 9 | 0x6a5a8c | 0x6a5aa3 | 6 |
| 10 | 0x6a5aa4 | 0x6a5ab7 | 5 |
| 11 | 0x6a5ab8 | 0x6a5acf | 6 |
| 12 | 0x6a5ad0 | 0x6a5af3 | 9 |
| 13 | 0x6a5af4 | 0x6a5b0b | 6 |
| 14 | 0x6a5b0c | 0x6a5b2f | 9 |
| 15 | 0x6a5b30 | 0x6a5b47 | 6 |
| 16 | 0x6a5b48 | 0x6a5b63 | 7 |
| 17 | 0x6a5b64 | 0x6a5b73 | 4 |
| 18 | 0x6a5b74 | 0x6a5b77 | 1 |
| 19 | 0x6a5b78 | 0x6a5b93 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 7 | 17 |
| 1 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |
| parameter | ptrList | CPtrList * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32c440, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32c440, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32c440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualiseAttractorsInPtrList["VisualiseAttractorsInPtrList"]
    VisualiseNearbyAttractors_caller["VisualiseNearbyAttractors"]
    VisualiseNearbyAttractors_caller --> VisualiseAttractorsInPtrList
    Get2dEffect_callee["Get2dEffect"]
    VisualiseAttractorsInPtrList -->|"call"| Get2dEffect_callee
    AllocateMatrix_callee["AllocateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| UpdateMatrix_callee
    FromMultiply_callee["FromMultiply"]
    VisualiseAttractorsInPtrList -->|"call"| FromMultiply_callee
    AllocateMatrix_callee["AllocateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| UpdateMatrix_callee
    FromMultiply3X3_callee["FromMultiply3X3"]
    VisualiseAttractorsInPtrList -->|"call"| FromMultiply3X3_callee
    AllocateMatrix_callee["AllocateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| UpdateMatrix_callee
    FromMultiply3X3_callee["FromMultiply3X3"]
    VisualiseAttractorsInPtrList -->|"call"| FromMultiply3X3_callee
    AllocateMatrix_callee["AllocateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    VisualiseAttractorsInPtrList -->|"call"| UpdateMatrix_callee
    FromMultiply3X3_callee["FromMultiply3X3"]
    VisualiseAttractorsInPtrList -->|"call"| FromMultiply3X3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VisualiseNearbyAttractors` | `CPedDebugVisualiser` | `0x6a5894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x6a5a70` | No | Yes | Get2dEffect |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a5a90` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a5a9c` | No | Yes | UpdateMatrix |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a5aac` | No | Yes | FromMultiply |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a5abc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a5ac8` | No | Yes | UpdateMatrix |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x6a5ae8` | No | Yes | FromMultiply3X3 |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a5af8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a5b04` | No | Yes | UpdateMatrix |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x6a5b24` | No | Yes | FromMultiply3X3 |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a5b34` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a5b40` | No | Yes | UpdateMatrix |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x6a5b60` | No | Yes | FromMultiply3X3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1d0` | — | — | INDIRECTION | No | Yes |
| `0x8e3c48` | — | — | DATA | No | Yes |
| `0x6a59a4` | CPedDebugVisualiser::VisualiseNearbyAttractors | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a59bc` | CPedDebugVisualiser::VisualiseNearbyAttractors | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

