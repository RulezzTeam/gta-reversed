# Function: `Get2dEffect`

> **Qualified Name:** `CBaseModelInfo::Get2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b5dc` |
| **Signature** | `C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x55b5dc` .. `0x55b6bb` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:147
DWARF DIE: 7fa004
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b5dc
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get2DEffectAtomic @ 0x326710 | (global)
 * CALLEE: Get2dEffectStore @ 0x32a700 | CModelInfo
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: CStore<C2dEffect,_100> * | CStore<C2dEffect,_100>
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: uint | uint
 */

/* BaseModelInfo.cpp:147
   DWARF DIE: 7fa004
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i) */

C2dEffect * __thiscall CBaseModelInfo::Get2dEffect(CBaseModelInfo *this,int32 i)

{
  int iVar1;
  RpAtomic *pRVar2;
  CStore<C2dEffect,_100> *pCVar3;
  C2dEffect *pCVar4;
  RpGeometry *pRVar5;
  int *piVar6;
  uint uVar7;
  
                    /* Unresolved local var: int32 num2dEffects@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
  uVar7 = (uint)this->m_num2dEffects;
  iVar1 = (*this->_vptr_CBaseModelInfo[10])();
  if ((iVar1 == 1) && (this->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar5 = *(RpGeometry **)(this->m_pRwObject + 3);
  }
  else {
    iVar1 = (*this->_vptr_CBaseModelInfo[10])(this);
                    /* Begin: lexical_block_3
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    if ((iVar1 != 2) ||
       (((RpClump *)this->m_pRwObject == (RpClump *)0x0 ||
        (pRVar2 = Get2DEffectAtomic((RpClump *)this->m_pRwObject), pRVar2 == (RpAtomic *)0x0)))) {
      pRVar5 = (RpGeometry *)0x0;
      goto joined_r0x0055b694;
    }
    pRVar5 = pRVar2->geometry;
  }
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
  piVar6 = *(int **)((long)pRVar5->texCoords + (long)g2dEffectPluginOffset + -0x48);
  iVar1 = 0;
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
  }
  uVar7 = uVar7 - iVar1;
joined_r0x0055b694:
  if (i < (int)uVar7) {
                    /* Begin: lexical_block_5
                       Unresolved local var: C2dEffect * pEff@[???] */
    pCVar3 = CModelInfo::Get2dEffectStore();
    pCVar4 = pCVar3->m_storeArray + (long)this->m_n2dEffects + (long)i;
  }
  else {
                    /* Begin: inline C2dEffect * RpGeometryGet2dEffect(RpGeometry * pGeom, uint32
                       index) */
    pCVar4 = (C2dEffect *)
             (*(long *)((long)pRVar5->texCoords + (long)g2dEffectPluginOffset + -0x48) +
              (ulong)(i - uVar7) * 0x40 + 4);
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 1 | `0x55b5f0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b5f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x55b5f4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x55b5f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55b5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55b5fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x55b600` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x55b600` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55b604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x55b608` | **CBRANCH** | `` | `(ram, 0x55b61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55b60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x55b60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x55b610` | **CBRANCH** | `` | `(ram, 0x55b61c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55b614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 16 | `0x55b614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x55b614` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 18 | `0x55b618` | **BRANCH** | `` | `(ram, 0x55b648, 1)` | Unconditional jump to target address |
| 19 | `0x55b61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 20 | `0x55b61c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55b624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x55b624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x55b628` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x55b628` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x55b62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 26 | `0x55b630` | **CBRANCH** | `` | `(ram, 0x55b68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x55b634` | **LOAD** | `(unique, 0x10000101, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x55b634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55b634` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 30 | `0x55b638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x55b638` | **CBRANCH** | `` | `(ram, 0x55b68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x55b63c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326710, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x55b63c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x55b640` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x55b640` | **CBRANCH** | `` | `(ram, 0x55b68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55b644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x55b644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55b648` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x55b648` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x55b650` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x55b654` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x55b654` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 43 | `0x55b654` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55b654` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (unique, 0x10000091, 8)` | Integer addition |
| 45 | `0x55b654` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 46 | `0x55b654` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 47 | `0x55b658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x55b658` | **CBRANCH** | `` | `(ram, 0x55b660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x55b658` | **COPY** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x55b65c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 51 | `0x55b660` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 52 | `0x55b660` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000004e, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x55b674` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x55b678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x55b678` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 56 | `0x55b678` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000041, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55b678` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (unique, 0x100000a9, 8)` | Integer addition |
| 58 | `0x55b678` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 59 | `0x55b678` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 60 | `0x55b67c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (unique, 0x1000004a, 4)` | Integer subtraction |
| 61 | `0x55b67c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x55b680` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer multiplication |
| 63 | `0x55b680` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 64 | `0x55b684` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x55b684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 66 | `0x55b688` | **BRANCH** | `` | `(ram, 0x55b6ac, 1)` | Unconditional jump to target address |
| 67 | `0x55b68c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x55b68c` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x55b694` | **INT_SLESS** | `(unique, 0x10000049, 1)` | `(register, 0x4008, 4), (unique, 0x10000121, 4)` | Signed integer less-than (<) |
| 70 | `0x55b694` | **CBRANCH** | `` | `(ram, 0x55b66c, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 71 | `0x55b694` | **MULTIEQUAL** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x55b694` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x40a8, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x55b694` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x55b694` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 75 | `0x55b698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a700, 8)` | Direct function call |
| 76 | `0x55b698` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55b69c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x55b69c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x55b69c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55b6a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x55b6a0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 82 | `0x55b6a8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55b6a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (unique, 0x22800, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x55b6ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x55b6ac` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55b6b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x55b6b8` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 67 | 528 | 461 |
| iVar1 | (unique, 0x1000004e, 4) | ? | — | 528 | 529 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 167 | 173 | 6 |
| iVar1 | (register, 0x4048, 4) | ? | — | 69 | 528 | 459 |
| i | (register, 0x4008, 4) | ? | — | 95 | 201 | 106 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 185 | 539 | 354 |
| this | (register, 0x4000, 8) | ? | — | 167 | 546 | 379 |
| pRVar5 | (unique, 0x10000041, 8) | ? | — | 514 | 544 | 30 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 190 | 514 | 324 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 409 | 541 | 132 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 51 | 409 | 358 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 189 | 409 | 220 |
| piVar6 | (register, 0x4048, 8) | ? | — | 63 | 67 | 4 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 131 | 549 | 418 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 393 | 561 | 168 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 393 | 553 | 160 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 129 | 393 | 264 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 69 | 516 | 447 |
| uVar7 | (unique, 0x1000004a, 4) | ? | — | 95 | 558 | 463 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 27 | 516 | 489 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| i | typedef int32 sdword | 1 |
| this | CBaseModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |
| this | CBaseModelInfo * | (register, 0x4000, 8) |
| pCVar3 | CStore<C2dEffect,_100> * | (register, 0x4000, 8) |
| pCVar4 | C2dEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | 0x55b660 | INT_SUB@0x55b660 |
| pRVar5 | (unique, 0x10000041, 8) | 0x55b694 | PTRSUB@0x55b678 |
| pRVar5 | (register, 0x4040, 8) | 0x55b648 | PTRSUB@0x55b654, MULTIEQUAL@0x55b694 |
| pCVar4 | (register, 0x4000, 8) | 0x55b6ac | RETURN@0x55b6b8 |
| uVar7 | (unique, 0x1000004a, 4) | 0x55b694 | CAST@0x55b694, INT_SUB@0x55b67c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 53

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b5dc | — |
| block_1 | BlockNode | B1 | 0x55b60c | — |
| block_2 | BlockNode | B2 | 0x55b61c | — |
| block_3 | BlockNode | B3 | 0x55b634 | — |
| block_4 | BlockNode | B4 | 0x55b63c | — |
| block_5 | BlockNode | B5 | 0x55b644 | — |
| block_6 | BlockNode | B6 | 0x55b68c | — |
| block_7 | BlockNode | B7 | 0x55b614 | — |
| block_8 | BlockNode | B8 | 0x55b648 | — |
| block_9 | BlockNode | B9 | 0x55b65c | — |
| block_10 | BlockNode | B10 | 0x55b660 | — |
| block_11 | BlockNode | B11 | 0x55b694 | — |
| block_12 | BlockNode | B12 | 0x55b698 | — |
| block_13 | BlockNode | B13 | 0x55b66c | — |
| block_14 | BlockNode | B14 | 0x55b6ac | — |
| stmt_0 | StmtNode | load | 0x55b5f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b5f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55b5f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b5f4 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b5f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_10 | StmtNode | load | 0x55b5fc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b5fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55b600 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b600 | 8 |
| expr_17 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55b604 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x55b608 | 10 |
| expr_21 | ExprNode | None (ram, 0x55b61c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x55b60c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b60c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55b610 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55b610 | 14 |
| expr_29 | ExprNode | None (ram, 0x55b61c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x55b614 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55b614 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b614 | 17 |
| expr_35 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x55b618 | 18 |
| expr_37 | ExprNode | None (ram, 0x55b648, 1) | — | — |
| stmt_38 | StmtNode | load | 0x55b61c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55b61c | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x55b624 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b624 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x55b628 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55b628 | 24 |
| expr_49 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xa7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b62c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x55b630 | 26 |
| expr_53 | ExprNode | None (ram, 0x55b68c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x55b634 | 27 |
| expr_55 | ExprNode | (unique, 0x10000101, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b634 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55b634 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000101, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b638 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x55b638 | 31 |
| expr_63 | ExprNode | None (ram, 0x55b68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x55b63c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x326710, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55b63c | 33 |
| expr_67 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xb9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55b640 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x55b640 | 35 |
| expr_71 | ExprNode | None (ram, 0x55b68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x55b644 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b644 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55b648 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b648 | 39 |
| expr_79 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x55b650 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x55b654 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55b654 | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55b654 | 43 |
| expr_87 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55b654 | 44 |
| expr_89 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (unique, 0x10000091, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55b654 | 45 |
| expr_91 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000099, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55b654 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55b658 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x55b658 | 48 |
| expr_97 | ExprNode | None (ram, 0x55b660, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x55b658 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004e, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x55b65c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55b660 | 51 |
| expr_103 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55b660 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (unique, 0x1000004e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55b674 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x55b678 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55b678 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55b678 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000041, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55b678 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55b678 | 58 |
| expr_117 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55b678 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55b67c | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55b67c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55b680 | 62 |
| expr_125 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55b680 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55b684 | 64 |
| expr_129 | ExprNode | (unique, 0x10000135, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55b684 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x55b688 | 66 |
| expr_133 | ExprNode | None (ram, 0x55b6ac, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x55b68c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55b68c | 68 |
| expr_137 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55b694 | 69 |
| expr_139 | ExprNode | (unique, 0x10000049, 1) (register, 0x4008, 4), (unique, 0x10000121, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x55b694 | 70 |
| expr_141 | ExprNode | None (ram, 0x55b66c, 1), (unique, 0x10000049, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x55b694 | 71 |
| expr_143 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55b694 | 72 |
| expr_145 | ExprNode | (unique, 0x1000004a, 4) (register, 0x40a8, 4), (unique, 0x79a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55b694 | 73 |
| expr_147 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55b694 | 74 |
| expr_149 | ExprNode | (unique, 0x10000121, 4) (unique, 0x1000004a, 4) | — | — |
| stmt_150 | StmtNode | call | 0x55b698 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32a700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55b698 | 76 |
| expr_153 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | load | 0x55b69c | 77 |
| expr_155 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55b69c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x55b69c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55b6a0 | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x55b6a0 | 81 |
| expr_163 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55b6a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55b6a8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (unique, 0x22800, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x55b6ac | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55b6ac | 85 |
| expr_171 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_172 | StmtNode | return | 0x55b6b8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55b6b8 | 87 |
| expr_175 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 1 | 0x55b5f0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55b5f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x55b5f4 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x55b5f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 5 | 0x55b5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55b5fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 7 | 0x55b600 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x55b600 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x21, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x21, 4) | inferred |
| 9 | 0x55b604 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 10 | 0x55b608 | if ((register, 0x108, 1)) goto (ram, 0x55b61c, 1) |  | (ram, 0x55b61c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x55b60c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x55b60c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x55b610 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55b610 | if ((unique, 0x31600, 1)) goto (ram, 0x55b61c, 1) |  | (ram, 0x55b61c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x55b614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 16 | 0x55b614 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x55b614 | (unique, 0x10000109, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000109, 8) | (unique, 0xc200, 8) | inferred |
| 18 | 0x55b618 | branch((ram, 0x55b648, 1)) |  | (ram, 0x55b648, 1) | inferred |
| 19 | 0x55b61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 20 | 0x55b61c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55b624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x55b624 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 23 | 0x55b628 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x55b628 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xa7, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xa7, 4) | inferred |
| 25 | 0x55b62c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 26 | 0x55b630 | if ((register, 0x108, 1)) goto (ram, 0x55b68c, 1) |  | (ram, 0x55b68c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x55b634 | (unique, 0x10000101, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000101, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x55b634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x55b634 | (register, 0x4000, 8) = cast((unique, 0x10000101, 8)) | (register, 0x4000, 8) | (unique, 0x10000101, 8) | inferred |
| 30 | 0x55b638 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x55b638 | if ((unique, 0x31600, 1)) goto (ram, 0x55b68c, 1) |  | (ram, 0x55b68c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x55b63c | (register, 0x4000, 8) = (ram, 0x326710, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326710, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x55b63c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xb9, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xb9, 4) | inferred |
| 34 | 0x55b640 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x55b640 | if ((unique, 0x31600, 1)) goto (ram, 0x55b68c, 1) |  | (ram, 0x55b68c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x55b644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x55b644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x55b648 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x55b648 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 40 | 0x55b650 | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 41 | 0x55b654 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x55b654 | (unique, 0x10000091, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000091, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 43 | 0x55b654 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 44 | 0x55b654 | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (unique, 0x10000091, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (unique, 0x10000091, 8) | exact |
| 45 | 0x55b654 | (unique, 0x10000111, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000099, 8) | inferred |
| 46 | 0x55b654 | (unique, 0xe300, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8) | inferred |
| 47 | 0x55b658 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x55b658 | if ((unique, 0x31600, 1)) goto (ram, 0x55b660, 1) |  | (ram, 0x55b660, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x55b658 | (unique, 0x1000004e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000004e, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x55b65c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 51 | 0x55b660 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 52 | 0x55b660 | (register, 0x4048, 4) = phi((unique, 0x1000004e, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x1000004e, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x55b674 | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 54 | 0x55b678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x55b678 | (unique, 0x100000a9, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x100000a9, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 56 | 0x55b678 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x48, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000041, 8), (const, 0x48, 8) | inferred |
| 57 | 0x55b678 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (unique, 0x100000a9, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (unique, 0x100000a9, 8) | exact |
| 58 | 0x55b678 | (unique, 0x10000125, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000b1, 8) | inferred |
| 59 | 0x55b678 | (unique, 0xe300, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012d, 8) | inferred |
| 60 | 0x55b67c | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (unique, 0x1000004a, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (unique, 0x1000004a, 4) | exact |
| 61 | 0x55b67c | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x55b680 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 63 | 0x55b680 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 64 | 0x55b684 | (unique, 0x10000135, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000135, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 65 | 0x55b684 | (unique, 0x23700, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8) | inferred |
| 66 | 0x55b688 | branch((ram, 0x55b6ac, 1)) |  | (ram, 0x55b6ac, 1) | inferred |
| 67 | 0x55b68c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x55b68c | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 69 | 0x55b694 | (unique, 0x10000049, 1) = int_sless((register, 0x4008, 4), (unique, 0x10000121, 4)) | (unique, 0x10000049, 1) | (register, 0x4008, 4), (unique, 0x10000121, 4) | inferred |
| 70 | 0x55b694 | if ((unique, 0x10000049, 1)) goto (ram, 0x55b66c, 1) |  | (ram, 0x55b66c, 1), (unique, 0x10000049, 1) | inferred |
| 71 | 0x55b694 | (unique, 0x10000041, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x55b694 | (unique, 0x1000004a, 4) = phi((register, 0x40a8, 4), (unique, 0x79a00, 4)) | (unique, 0x1000004a, 4) | (register, 0x40a8, 4), (unique, 0x79a00, 4) | inferred |
| 73 | 0x55b694 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 74 | 0x55b694 | (unique, 0x10000121, 4) = cast((unique, 0x1000004a, 4)) | (unique, 0x10000121, 4) | (unique, 0x1000004a, 4) | inferred |
| 75 | 0x55b698 | (register, 0x4000, 8) = (ram, 0x32a700, 8)() | (register, 0x4000, 8) | (ram, 0x32a700, 8) | inferred |
| 76 | 0x55b698 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x83, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x83, 4) | inferred |
| 77 | 0x55b69c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x55b69c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 79 | 0x55b69c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x55b6a0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 81 | 0x55b6a0 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 82 | 0x55b6a8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x55b6a8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d9, 8), (unique, 0x22800, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (unique, 0x22800, 8), (const, 0x40, 8) | inferred |
| 84 | 0x55b6ac | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x55b6ac | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 86 | 0x55b6b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x55b6b8 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55b5dc\n0x55b608"]
    BB1["Block 1\n0x55b60c\n0x55b610"]
    BB2["Block 2\n0x55b61c\n0x55b630"]
    BB3["Block 3\n0x55b634\n0x55b638"]
    BB4["Block 4\n0x55b63c\n0x55b640"]
    BB5["Block 5\n0x55b644\n0x55b644"]
    BB6["Block 6\n0x55b68c\n0x55b694"]
    BB7["Block 7\n0x55b614\n0x55b618"]
    BB8["Block 8\n0x55b648\n0x55b658"]
    BB9["Block 9\n0x55b65c\n0x55b65c"]
    BB10["Block 10\n0x55b660\n0x55b668"]
    BB11["Block 11\n0x55b694\n0x55b694"]
    BB12["Block 12\n0x55b698\n0x55b6a8"]
    BB13["Block 13\n0x55b66c\n0x55b688"]
    BB14["Block 14\n0x55b6ac\n0x55b6b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b5dc | 0x55b608 | 0 | 2 |
| 1 | 0x55b60c | 0x55b610 | 1 | 2 |
| 2 | 0x55b61c | 0x55b630 | 2 | 2 |
| 3 | 0x55b634 | 0x55b638 | 1 | 2 |
| 4 | 0x55b63c | 0x55b640 | 1 | 2 |
| 5 | 0x55b644 | 0x55b644 | 1 | 1 |
| 6 | 0x55b68c | 0x55b694 | 3 | 1 |
| 7 | 0x55b614 | 0x55b618 | 1 | 1 |
| 8 | 0x55b648 | 0x55b658 | 2 | 2 |
| 9 | 0x55b65c | 0x55b65c | 1 | 1 |
| 10 | 0x55b660 | 0x55b668 | 2 | 1 |
| 11 | 0x55b694 | 0x55b694 | 2 | 2 |
| 12 | 0x55b698 | 0x55b6a8 | 1 | 1 |
| 13 | 0x55b66c | 0x55b688 | 1 | 1 |
| 14 | 0x55b6ac | 0x55b6b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55b5dc\n0x55b60b"]
    BB1["Block 1\n0x55b60c\n0x55b613"]
    BB2["Block 2\n0x55b614\n0x55b61b"]
    BB3["Block 3\n0x55b61c\n0x55b633"]
    BB4["Block 4\n0x55b634\n0x55b63b"]
    BB5["Block 5\n0x55b63c\n0x55b643"]
    BB6["Block 6\n0x55b644\n0x55b647"]
    BB7["Block 7\n0x55b648\n0x55b65b"]
    BB8["Block 8\n0x55b65c\n0x55b65f"]
    BB9["Block 9\n0x55b660\n0x55b66b"]
    BB10["Block 10\n0x55b66c\n0x55b68b"]
    BB11["Block 11\n0x55b68c\n0x55b697"]
    BB12["Block 12\n0x55b698\n0x55b6ab"]
    BB13["Block 13\n0x55b6ac\n0x55b6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b5dc | 0x55b60b | 12 |
| 1 | 0x55b60c | 0x55b613 | 2 |
| 2 | 0x55b614 | 0x55b61b | 2 |
| 3 | 0x55b61c | 0x55b633 | 6 |
| 4 | 0x55b634 | 0x55b63b | 2 |
| 5 | 0x55b63c | 0x55b643 | 2 |
| 6 | 0x55b644 | 0x55b647 | 1 |
| 7 | 0x55b648 | 0x55b65b | 5 |
| 8 | 0x55b65c | 0x55b65f | 1 |
| 9 | 0x55b660 | 0x55b66b | 3 |
| 10 | 0x55b66c | 0x55b68b | 8 |
| 11 | 0x55b68c | 0x55b697 | 3 |
| 12 | 0x55b698 | 0x55b6ab | 5 |
| 13 | 0x55b6ac | 0x55b6bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | i | typedef int32 sdword |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326710, 8) |
| call_arg | callee: (ram, 0x32a700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get2dEffect["Get2dEffect"]
    Get2dEffect_caller["Get2dEffect"]
    Get2dEffect_caller --> Get2dEffect
    None_callee[""]
    Get2dEffect --->|"indirect"| None_callee
    None_callee[""]
    Get2dEffect --->|"indirect"| None_callee
    Get2DEffectAtomic_callee["Get2DEffectAtomic"]
    Get2dEffect -->|"call"| Get2DEffectAtomic_callee
    Get2dEffectStore_callee["Get2dEffectStore"]
    Get2dEffect -->|"call"| Get2dEffectStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b600` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b628` | Yes | No |  |
| `Get2DEffectAtomic` | `—` | `0x326710` | `0x55b63c` | No | Yes | Get2DEffectAtomic |
| `Get2dEffectStore` | `CModelInfo` | `0x32a700` | `0x55b698` | No | Yes | Get2dEffectStore |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468d8` | — | — | DATA | No | Yes |
| `0x32b05c` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875588` | — | — | INDIRECTION | No | Yes |
| `0x8c34d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBaseModelInfo::Get2dEffect | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
