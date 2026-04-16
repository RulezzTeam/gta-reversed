# Function: `CanBeUsedToTakeCoverBehind`

> **Qualified Name:** `CObject::CanBeUsedToTakeCoverBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f308` |
| **Signature** | `bool CanBeUsedToTakeCoverBehind(CObject * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x63f308` .. `0x63f3ef` |

## Function Metadata

**Comment:**

Object.cpp:2646
DWARF DIE: bace88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanBeUsedToTakeCoverBehind(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f308
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: bool CanBeUsedToTakeCoverBehind(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2646
   DWARF DIE: bace88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanBeUsedToTakeCoverBehind(CObject * this) */

bool __thiscall CObject::CanBeUsedToTakeCoverBehind(CObject *this)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CBaseModelInfo *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: float BoundingBoxHeight@[???] */
  if (this->ObjectCreatedBy == '\x02') {
LAB_0063f328:
    bVar1 = false;
  }
  else {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    uVar3 = (uint)(this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (uVar3 != MI_FIRE_HYDRANT) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar4 = CModelInfo::ms_modelInfoPtrs[(int)uVar3];
      iVar2 = (*pCVar4->_vptr_CBaseModelInfo[2])(pCVar4);
                    /* Begin: inline uint32 GetDoesNotProvideCover(CAtomicModelInfo * this) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      if ((((iVar2 != 0) &&
           (uVar3 = (*pCVar4->_vptr_CBaseModelInfo[2])(pCVar4),
           (*(ushort *)((ulong)uVar3 + 0x2c) & 0x7800) == 0x5800)) ||
          (fVar5 = (CModelInfo::ms_modelInfoPtrs
                    [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
                   (CModelInfo::ms_modelInfoPtrs
                    [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z, 1.25 <= fVar5)) ||
         ((fVar5 <= 0.75 ||
          (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz <= 0.9))))
      goto LAB_0063f328;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63f31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63f320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x63f324` | **CBRANCH** | `` | `(ram, 0x63f330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63f328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x63f328` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x63f32c` | **BRANCH** | `` | `(ram, 0x63f34c, 1)` | Unconditional jump to target address |
| 7 | `0x63f334` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x63f334` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63f334` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63f334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63f340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 12 | `0x63f340` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x63f340` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986210, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x63f344` | **CBRANCH** | `` | `(ram, 0x63f35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x63f348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x63f348` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x63f34c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x63f34c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x63f358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x63f358` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 21 | `0x63f358` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 22 | `0x63f364` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001ad, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x63f364` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 24 | `0x63f368` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x63f368` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f368` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x63f36c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 28 | `0x63f36c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63f374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x63f374` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x63f378` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x63f378` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63f37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x63f37c` | **CBRANCH** | `` | `(ram, 0x63f3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63f380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 36 | `0x63f380` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63f388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x63f388` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x63f38c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x63f38c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x63f38c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63f390` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 43 | `0x63f390` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x63f390` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 45 | `0x63f398` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 46 | `0x63f39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x5800, 2)` | Integer equality comparison (==) |
| 47 | `0x63f3a0` | **CBRANCH** | `` | `(ram, 0x63f328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x63f3a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x63f3a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x63f3a4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x63f3a4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63f3a4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63f3a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63f3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x63f3a8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63f3a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x63f3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x63f3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63f3b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x63f3b0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63f3b0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63f3b0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63f3b0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63f3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63f3b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x63f3b4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63f3b4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63f3b4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63f3b4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63f3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63f3b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 72 | `0x63f3c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fa00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x63f3c4` | **CBRANCH** | `` | `(ram, 0x63f328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63f3d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 75 | `0x63f3d0` | **CBRANCH** | `` | `(ram, 0x63f328, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x63f3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x63f3d4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63f3d4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63f3d4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63f3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63f3e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x63f3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63f3e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 84 | `0x63f3e8` | **CBRANCH** | `` | `(ram, 0x63f328, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 87 | 574 | 487 |
| uVar3 | (register, 0x4000, 4) | ? | — | 105 | 364 | 259 |
| uVar3 | (register, 0x4040, 4) | ? | — | 71 | 602 | 531 |
| iVar2 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 358 | 531 | 173 |
| bVar1 | (register, 0x4000, 1) | ? | — | 529 | 531 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 530 | 531 | 1 |
| this | (register, 0x4000, 8) | ? | — | 552 | 565 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 144 | 478 | 334 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x63f34c | COPY@0x63f358 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f308 | — |
| block_1 | BlockNode | B1 | 0x63f330 | — |
| block_2 | BlockNode | B2 | 0x63f35c | — |
| block_3 | BlockNode | B3 | 0x63f380 | — |
| block_4 | BlockNode | B4 | 0x63f3a4 | — |
| block_5 | BlockNode | B5 | 0x63f3c8 | — |
| block_6 | BlockNode | B6 | 0x63f3d4 | — |
| block_7 | BlockNode | B7 | 0x63f348 | — |
| block_8 | BlockNode | B8 | 0x63f328 | — |
| block_9 | BlockNode | B9 | 0x63f34c | — |
| stmt_0 | StmtNode | load | 0x63f31c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f31c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f320 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x63f324 | 3 |
| expr_7 | ExprNode | None (ram, 0x63f330, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f328 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f328 | 5 |
| expr_11 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)... | — | — |
| stmt_12 | StmtNode | branch | 0x63f32c | 6 |
| expr_13 | ExprNode | None (ram, 0x63f34c, 1) | — | — |
| stmt_14 | StmtNode | load | 0x63f334 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63f334 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f334 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f334 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005f, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f340 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f340 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x63f340 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (ram, 0x986210, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x63f344 | 14 |
| expr_29 | ExprNode | None (ram, 0x63f35c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f348 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f348 | 16 |
| expr_33 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f34c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63f34c | 18 |
| expr_37 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2) | — | — |
| stmt_38 | StmtNode | return | 0x63f358 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f358 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f358 | 21 |
| expr_43 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f364 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ad, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f364 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ad, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | load | 0x63f368 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f368 | 25 |
| expr_51 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f368 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x63f36c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63f36c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63f374 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f374 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x63f378 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63f378 | 32 |
| expr_65 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f37c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x63f37c | 34 |
| expr_69 | ExprNode | None (ram, 0x63f3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x63f380 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f380 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63f388 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f388 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x63f38c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f38c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f38c | 41 |
| expr_83 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f390 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63f390 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63f390 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f398 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f39c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x5800, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x63f3a0 | 47 |
| expr_95 | ExprNode | None (ram, 0x63f328, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x63f3a4 | 48 |
| expr_97 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63f3a4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x63f3a4 | 50 |
| expr_101 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x63f3a4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63f3a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f3a4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008f, 8), (const, 0x32, 8) | — | — |
| stmt_108 | StmtNode | load | 0x63f3a8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63f3a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63f3a8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x63f3ac | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63f3ac | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | load | 0x63f3b0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63f3b0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63f3b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63f3b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63f3b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f3b0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x63f3b4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63f3b4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f3b4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63f3b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63f3b4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63f3b4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63f3b8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63f3c0 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (const, 0x3fa00000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x63f3c4 | 73 |
| expr_147 | ExprNode | None (ram, 0x63f328, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x63f3d0 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x63f3d0 | 75 |
| expr_151 | ExprNode | None (ram, 0x63f328, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | load | 0x63f3d4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63f3d4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63f3d4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63f3d4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f3d4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x63f3e0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63f3e0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63f3e8 | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x63f3e8 | 84 |
| expr_169 | ExprNode | None (ram, 0x63f328, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63f31c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 2 | 0x63f320 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x63f324 | if ((register, 0x108, 1)) goto (ram, 0x63f330, 1) |  | (ram, 0x63f330, 1), (register, 0x108, 1) | inferred |
| 4 | 0x63f328 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x63f328 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0... | inferred |
| 6 | 0x63f32c | branch((ram, 0x63f34c, 1)) |  | (ram, 0x63f34c, 1) | inferred |
| 7 | 0x63f334 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x63f334 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63f334 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63f334 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005f, 8), (const, 0x32, 8) | inferred |
| 11 | 0x63f340 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x63f340 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x63f340 | (register, 0x4048, 4) = int_zext((ram, 0x986210, 2)) | (register, 0x4048, 4) | (ram, 0x986210, 2) | inferred |
| 14 | 0x63f344 | if ((register, 0x108, 1)) goto (ram, 0x63f35c, 1) |  | (ram, 0x63f35c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x63f348 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x63f348 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 17 | 0x63f34c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x63f34c | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 19 | 0x63f358 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x63f358 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x63f358 | (ram, 0x986210, 2) = copy((ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2) | inferred |
| 22 | 0x63f364 | (register, 0x4040, 8) = int_sext((unique, 0x100001ad, 4)) | (register, 0x4040, 8) | (unique, 0x100001ad, 4) | inferred |
| 23 | 0x63f364 | (unique, 0x100001ad, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001ad, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x63f368 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x63f368 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 26 | 0x63f368 | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x63f36c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 28 | 0x63f36c | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63f374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x63f374 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x63f378 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x63f378 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x5f, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x5f, 4) | inferred |
| 33 | 0x63f37c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x63f37c | if ((unique, 0x31600, 1)) goto (ram, 0x63f3a4, 1) |  | (ram, 0x63f3a4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x63f380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 36 | 0x63f380 | (unique, 0x100000f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63f388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x63f388 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x63f38c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 40 | 0x63f38c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x63f38c | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x69, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x69, 4) | inferred |
| 42 | 0x63f390 | (unique, 0x100001b1, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 43 | 0x63f390 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x63f390 | (unique, 0xbe00, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b1, 8) | inferred |
| 45 | 0x63f398 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 46 | 0x63f39c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x5800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x5800, 2) | inferred |
| 47 | 0x63f3a0 | if ((register, 0x108, 1)) goto (ram, 0x63f328, 1) |  | (ram, 0x63f328, 1), (register, 0x108, 1) | inferred |
| 48 | 0x63f3a4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x63f3a4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 50 | 0x63f3a4 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 51 | 0x63f3a4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63f3a4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63f3a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008f, 8), (const, 0x32, 8) | inferred |
| 54 | 0x63f3a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x63f3a8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 56 | 0x63f3a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x63f3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x63f3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x63f3b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x63f3b0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63f3b0 | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63f3b0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0xc, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0xc, 8) | inferred |
| 63 | 0x63f3b0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 64 | 0x63f3b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 65 | 0x63f3b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x63f3b4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x63f3b4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x63f3b4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63f3b4 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x63f3b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 71 | 0x63f3b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x63f3c0 | (register, 0x100, 1) = float_lessequal((const, 0x3fa00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3fa00000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x63f3c4 | if ((register, 0x100, 1)) goto (ram, 0x63f328, 1) |  | (ram, 0x63f328, 1), (register, 0x100, 1) | inferred |
| 74 | 0x63f3d0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 75 | 0x63f3d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x63f328, 1) |  | (ram, 0x63f328, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x63f3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x63f3d4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63f3d4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63f3d4 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63f3d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x18, 8) | inferred |
| 81 | 0x63f3e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x63f3e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 83 | 0x63f3e8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 84 | 0x63f3e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x63f328, 1) |  | (ram, 0x63f328, 1), (unique, 0x2b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x63f308\n0x63f324"]
    BB1["Block 1\n0x63f330\n0x63f344"]
    BB2["Block 2\n0x63f35c\n0x63f37c"]
    BB3["Block 3\n0x63f380\n0x63f3a0"]
    BB4["Block 4\n0x63f3a4\n0x63f3c4"]
    BB5["Block 5\n0x63f3c8\n0x63f3d0"]
    BB6["Block 6\n0x63f3d4\n0x63f3e8"]
    BB7["Block 7\n0x63f348\n0x63f348"]
    BB8["Block 8\n0x63f328\n0x63f32c"]
    BB9["Block 9\n0x63f34c\n0x63f358"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f308 | 0x63f324 | 0 | 2 |
| 1 | 0x63f330 | 0x63f344 | 1 | 2 |
| 2 | 0x63f35c | 0x63f37c | 1 | 2 |
| 3 | 0x63f380 | 0x63f3a0 | 1 | 2 |
| 4 | 0x63f3a4 | 0x63f3c4 | 2 | 2 |
| 5 | 0x63f3c8 | 0x63f3d0 | 1 | 2 |
| 6 | 0x63f3d4 | 0x63f3e8 | 1 | 2 |
| 7 | 0x63f348 | 0x63f348 | 2 | 1 |
| 8 | 0x63f328 | 0x63f32c | 5 | 1 |
| 9 | 0x63f34c | 0x63f358 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63f308\n0x63f327"]
    BB1["Block 1\n0x63f328\n0x63f32f"]
    BB2["Block 2\n0x63f330\n0x63f347"]
    BB3["Block 3\n0x63f348\n0x63f34b"]
    BB4["Block 4\n0x63f34c\n0x63f35b"]
    BB5["Block 5\n0x63f35c\n0x63f37f"]
    BB6["Block 6\n0x63f380\n0x63f3a3"]
    BB7["Block 7\n0x63f3a4\n0x63f3c7"]
    BB8["Block 8\n0x63f3c8\n0x63f3d3"]
    BB9["Block 9\n0x63f3d4\n0x63f3eb"]
    BB10["Block 10\n0x63f3ec\n0x63f3ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f308 | 0x63f327 | 8 |
| 1 | 0x63f328 | 0x63f32f | 2 |
| 2 | 0x63f330 | 0x63f347 | 6 |
| 3 | 0x63f348 | 0x63f34b | 1 |
| 4 | 0x63f34c | 0x63f35b | 4 |
| 5 | 0x63f35c | 0x63f37f | 9 |
| 6 | 0x63f380 | 0x63f3a3 | 9 |
| 7 | 0x63f3a4 | 0x63f3c7 | 9 |
| 8 | 0x63f3c8 | 0x63f3d3 | 3 |
| 9 | 0x63f3d4 | 0x63f3eb | 6 |
| 10 | 0x63f3ec | 0x63f3ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    CanBeUsedToTakeCoverBehind["CanBeUsedToTakeCoverBehind"]
    CanBeUsedToTakeCoverBehind_caller["CanBeUsedToTakeCoverBehind"]
    CanBeUsedToTakeCoverBehind_caller --> CanBeUsedToTakeCoverBehind
    None_callee[""]
    CanBeUsedToTakeCoverBehind --->|"indirect"| None_callee
    None_callee[""]
    CanBeUsedToTakeCoverBehind --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeUsedToTakeCoverBehind` | `CObject` | `0x31ea70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f378` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f38c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405e8` | — | — | DATA | No | Yes |
| `0x31ea7c` | CObject::CanBeUsedToTakeCoverBehind | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae80` | — | — | INDIRECTION | No | Yes |
| `0x8da500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CObject::CanBeUsedToTakeCoverBehind | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
