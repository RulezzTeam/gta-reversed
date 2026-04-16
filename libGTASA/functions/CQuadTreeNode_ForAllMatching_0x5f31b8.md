# Function: `ForAllMatching`

> **Qualified Name:** `CQuadTreeNode::ForAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f31b8` |
| **Signature** | `void ForAllMatching(CQuadTreeNode * this, CRect * bb, _func_void_CRect_ptr_void_ptr * fn)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x5f31b8` .. `0x5f32ef` |

## Function Metadata

**Comment:**

QuadTree.cpp:169
DWARF DIE: a69006
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ForAllMatching(CQuadTreeNode * this, CRect * bb, _func_void_CRect_ptr_void_ptr * fn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f31b8
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void ForAllMatching(CQuadTreeNode * this, CRect * bb, _func_void_CRect_ptr_void_ptr * fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ForAllMatching @ 0x5f31b8 | CQuadTreeNode
 * TYPE: _func_void_CRect_ptr_void_ptr * | _func_void_CRect_ptr_void_ptr
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: float * | float
 * TYPE: CRect * | CRect
 * TYPE: ulong | ulong
 * TYPE: CPtrNode * | CPtrNode
 */

/* QuadTree.cpp:169
   DWARF DIE: a69006
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ForAllMatching(CQuadTreeNode * this, CRect * bb,
   _func_void_CRect_ptr_void_ptr * fn) */

void __thiscall
CQuadTreeNode::ForAllMatching(CQuadTreeNode *this,CRect *bb,_func_void_CRect_ptr_void_ptr *fn)

{
  CQuadTreeNode *this_00;
  float *pfVar1;
  CPtrNode *pCVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float local_48;
  float local_44;
  
                    /* Unresolved local var: CPtrNode * p_LinkNode@[???] */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  for (pCVar2 = (this->m_DataItems).super_CPtrList.m_pHead; pCVar2 != (CPtrNode *)0x0;
      pCVar2 = pCVar2->m_pNext) {
    (*fn)(bb,pCVar2->m_pVoid);
  }
  uVar3 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
  do {
    this_00 = this->mp_Children[uVar3];
    if (this_00 == (CQuadTreeNode *)0x0) goto LAB_005f32cc;
                    /* Begin: inline bool InSector(CQuadTreeNode * this, CRect * bb, int32
                       sectorIndex) */
    local_44 = (this->m_rect).top;
    local_48 = (this->m_rect).bottom;
    fVar5 = (this->m_rect).left;
    fVar4 = (this->m_rect).right;
    if (this->m_Depth == 0) goto LAB_005f32cc;
    switch(uVar3 & 0xffffffff) {
    case 0:
      pfVar1 = &local_48;
      break;
    case 1:
      pfVar1 = &local_48;
      goto LAB_005f3274;
    case 2:
      pfVar1 = &local_44;
      break;
    case 3:
      pfVar1 = &local_44;
LAB_005f3274:
      fVar5 = (fVar5 + fVar4) * 0.5;
      goto LAB_005f327c;
    default:
      goto switchD_005f324c_default;
    }
    fVar4 = (fVar5 + fVar4) * 0.5;
LAB_005f327c:
    *pfVar1 = (local_44 + local_48) * 0.5;
switchD_005f324c_default:
                    /* Begin: inline bool DoesIntersect(CRect * this, CRect * r) */
    if ((((fVar5 <= bb->right) && (bb->left <= fVar4)) && (local_48 <= bb->top)) &&
       (bb->bottom <= local_44)) {
      ForAllMatching(this_00,bb,fn);
    }
LAB_005f32cc:
    uVar3 = uVar3 + 1;
    if (uVar3 == 4) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f31d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 1 | `0x5f31d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f31d4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f31d4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f31e0` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f31e0` | **CBRANCH** | `` | `(ram, 0x5f31f8, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f31e0` | **MULTIEQUAL** | `(unique, 0x10000042, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f31e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 8 | `0x5f31e4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f31ec` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x5f31f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5f31f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f31fc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5f320c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x5f320c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f320c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f320c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f3210` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x5f3210` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f3214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5f3214` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f3214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f3218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5f3218` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f321c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 26 | `0x5f321c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f321c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f3220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5f3220` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f3220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f3228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5f3228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f322c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x5f322c` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f3238` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 36 | `0x5f324c` | **BRANCHIND** | `` | `(register, 0x4050, 8)` | Indirect (computed) branch; target from register/memory |
| 37 | `0x5f3250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f3254` | **BRANCH** | `` | `(ram, 0x5f3264, 1)` | Unconditional jump to target address |
| 39 | `0x5f3258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f325c` | **BRANCH** | `` | `(ram, 0x5f3274, 1)` | Unconditional jump to target address |
| 41 | `0x5f3260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f3264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 43 | `0x5f3264` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f3268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x5f326c` | **BRANCH** | `` | `(ram, 0x5f327c, 1)` | Unconditional jump to target address |
| 46 | `0x5f3270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f3274` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 48 | `0x5f3274` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f3278` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 50 | `0x5f327c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 51 | `0x5f327c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f327c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f327c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5f3280` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x5f3284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 56 | `0x5f3284` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f3284` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f3288` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5f3288` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f3288` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f3288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f3288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f3290` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 65 | `0x5f3290` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5f3294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 67 | `0x5f3294` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f3298` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x5f329c` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5f32a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x5f32a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f32ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 73 | `0x5f32ac` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5f32b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5f32b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f32b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than-or-equal |
| 77 | `0x5f32bc` | **CBRANCH** | `` | `(ram, 0x5f32cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5f32c8` | **CALL** | `` | `(ram, 0x5f31b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 79 | `0x5f32c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f32c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f32cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x5f32d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 83 | `0x5f32d4` | **CBRANCH** | `` | `(ram, 0x5f320c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f32ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fn | (register, 0x4010, 8) | ? | — | 45 | 245 | 200 |
| this | (register, 0x4000, 8) | ? | — | 899 | 914 | 15 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 553 | 918 | 365 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 553 | 916 | 363 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 556 | 917 | 361 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 556 | 915 | 359 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 325 | 554 | 229 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 553 | 554 | 1 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 554 | 556 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 75 | 245 | 170 |
| fVar5 | (register, 0x5020, 4) | ? | — | 166 | 630 | 464 |
| fVar5 | (register, 0x5020, 4) | ? | — | 629 | 630 | 1 |
| fVar5 | (register, 0x5020, 4) | ? | — | 309 | 629 | 320 |
| fVar5 | (register, 0x5020, 4) | ? | — | 85 | 630 | 545 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 79 | 811 | 732 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 809 | 811 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 787 | 811 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 808 | 808 | 0 |
| fVar4 | (register, 0x5000, 4) | ? | — | 590 | 775 | 185 |
| fVar4 | (register, 0x5000, 4) | ? | — | 589 | 590 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 91 | 590 | 499 |
| fVar4 | (register, 0x5000, 4) | ? | — | 338 | 589 | 251 |
| bb | (register, 0x4008, 8) | ? | — | 45 | 922 | 877 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 249 | 579 | 330 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 120 | 924 | 804 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 51 | 579 | 528 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 82 | 803 | 721 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 801 | 803 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 214 | 803 | 589 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 800 | 800 | 0 |
| pCVar2 | (unique, 0x10000042, 8) | ? | — | 38 | 902 | 864 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 35 | 897 | 862 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 47 | 897 | 850 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fn | _func_void_CRect_ptr_void_ptr * | 1 |
| this | CQuadTreeNode * | 1 |
| bb | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (register, 0x4040, 8) | 0x5f327c | STORE@0x5f3284 |
| pfVar1 | (register, 0x4040, 8) | 0x5f3274 | MULTIEQUAL@0x5f327c |
| pfVar1 | (register, 0x4040, 8) | 0x5f3264 | MULTIEQUAL@0x5f327c |
| fVar5 | (register, 0x5020, 4) | 0x5f3288 | FLOAT_LESSEQUAL@0x5f3290 |
| fVar5 | (register, 0x5020, 4) | 0x5f327c | MULTIEQUAL@0x5f3288 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5f3288 | FLOAT_LESSEQUAL@0x5f32b8, INDIRECT@0x5f32c8 |
| fVar4 | (register, 0x5000, 4) | 0x5f3288 | FLOAT_LESSEQUAL@0x5f3298 |
| fVar4 | (register, 0x5000, 4) | 0x5f327c | MULTIEQUAL@0x5f3288 |
| uVar3 | (register, 0x40b0, 8) | 0x5f320c | PTRADD@0x5f320c, INT_AND@0x5f3238, INT_ADD@0x5f32cc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5f3288 | FLOAT_LESSEQUAL@0x5f32ac, INDIRECT@0x5f32c8 |
| pCVar2 | (unique, 0x10000042, 8) | 0x5f31e0 | INT_NOTEQUAL@0x5f31e0, PTRSUB@0x5f31e4, PTRSUB@0x5f31f0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 91

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f31b8 | — |
| block_1 | BlockNode | B1 | 0x5f31e0 | — |
| block_2 | BlockNode | B2 | 0x5f31e4 | — |
| block_3 | BlockNode | B3 | 0x5f31f8 | — |
| block_4 | BlockNode | B4 | 0x5f320c | — |
| block_5 | BlockNode | B5 | 0x5f3214 | — |
| block_6 | BlockNode | B6 | 0x5f3230 | — |
| block_7 | BlockNode | B7 | 0x5f3270 | — |
| block_8 | BlockNode | B8 | 0x5f3260 | — |
| block_9 | BlockNode | B9 | 0x5f3258 | — |
| block_10 | BlockNode | B10 | 0x5f3274 | — |
| block_11 | BlockNode | B11 | 0x5f3250 | — |
| block_12 | BlockNode | B12 | 0x5f3264 | — |
| block_13 | BlockNode | B13 | 0x5f327c | — |
| block_14 | BlockNode | B14 | 0x5f3288 | — |
| block_15 | BlockNode | B15 | 0x5f3294 | — |
| block_16 | BlockNode | B16 | 0x5f32a0 | — |
| block_17 | BlockNode | B17 | 0x5f32b0 | — |
| block_18 | BlockNode | B18 | 0x5f32c0 | — |
| block_19 | BlockNode | B19 | 0x5f32cc | — |
| block_20 | BlockNode | B20 | 0x5f32d8 | — |
| stmt_0 | StmtNode | load | 0x5f31d4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f31d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f31d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f31d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f31e0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f31e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f31f8, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f31e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f31e4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f31e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f31ec | 9 |
| expr_19 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f31f0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f31f0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f31fc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f320c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f320c | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f320c | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f320c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x5f3210 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5f3210 | 18 |
| expr_37 | ExprNode | None (ram, 0x5f32cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5f3214 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3214 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f3214 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5f3218 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3218 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3218 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5f321c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f321c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f321c | 27 |
| expr_55 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5f3220 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3220 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3220 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5f3228 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f3228 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f322c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5f322c | 34 |
| expr_69 | ExprNode | None (ram, 0x5f32cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3238 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5f324c | 36 |
| expr_73 | ExprNode | None (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3250 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5f3254 | 38 |
| expr_77 | ExprNode | None (ram, 0x5f3264, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f3258 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5f325c | 40 |
| expr_81 | ExprNode | None (ram, 0x5f3274, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3260 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3264 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3264 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3268 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5f326c | 45 |
| expr_91 | ExprNode | None (ram, 0x5f327c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3270 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3274 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f3274 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3278 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f327c | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f327c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f327c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f327c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f3280 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5f3284 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f3284 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x145, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f3284 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x145, 4) | — | — |
| stmt_116 | StmtNode | load | 0x5f3288 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f3288 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f3288 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3288 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3288 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x5f3288 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f3290 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5f3290 | 65 |
| expr_131 | ExprNode | None (ram, 0x5f32cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5f3294 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f3294 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f3298 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5f329c | 69 |
| expr_139 | ExprNode | None (ram, 0x5f32cc, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5f32a4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f32a4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f32ac | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5f32ac | 73 |
| expr_147 | ExprNode | None (ram, 0x5f32cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5f32b4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f32b4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f32b8 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5f32bc | 77 |
| expr_155 | ExprNode | None (ram, 0x5f32cc, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | call | 0x5f32c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x5f31b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_158 | StmtNode | assignment | 0x5f32c8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f32c8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f32cc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f32d0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5f32d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x5f320c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | return | 0x5f32ec | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f31d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 1 | 0x5f31d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5f31d4 | (unique, 0x10000053, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f31d4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f31e0 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 1) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f31e0 | if ((unique, 0x1000004a, 1)) goto (ram, 0x5f31f8, 1) |  | (ram, 0x5f31f8, 1), (unique, 0x1000004a, 1) | inferred |
| 6 | 0x5f31e0 | (unique, 0x10000042, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000042, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x5f31e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 8 | 0x5f31e4 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f31ec | (register, 0x4010, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x5f31f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5f31f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f31fc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x5f320c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x5f320c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x5f320c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5f320c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5f3210 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f3210 | if ((unique, 0x31600, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5f3214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5f3214 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5f3218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5f3218 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f3218 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0xc, 8) | inferred |
| 25 | 0x5f321c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 26 | 0x5f321c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f321c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f3220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5f3220 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f3220 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f3228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5f3228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x5f322c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5f322c | if ((unique, 0x31500, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x5f3238 | (register, 0x4050, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 36 | 0x5f324c | goto *((register, 0x4050, 8)) |  | (register, 0x4050, 8) | inferred |
| 37 | 0x5f3250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 38 | 0x5f3254 | branch((ram, 0x5f3264, 1)) |  | (ram, 0x5f3264, 1) | inferred |
| 39 | 0x5f3258 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 40 | 0x5f325c | branch((ram, 0x5f3274, 1)) |  | (ram, 0x5f3274, 1) | inferred |
| 41 | 0x5f3260 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 42 | 0x5f3264 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5f3264 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x5f3268 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x5f326c | branch((ram, 0x5f327c, 1)) |  | (ram, 0x5f327c, 1) | inferred |
| 46 | 0x5f3270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 47 | 0x5f3274 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5f3274 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x5f3278 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x5f327c | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x5f327c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x5f327c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5f327c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5f3280 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x5f3284 | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 56 | 0x5f3284 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x145, 4) | inferred |
| 57 | 0x5f3284 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x145, 4) | inferred |
| 58 | 0x5f3288 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5f3288 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5f3288 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x5f3288 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 62 | 0x5f3288 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 63 | 0x5f3288 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5f3290 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x5f3290 | if ((unique, 0x2800, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x5f3294 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 67 | 0x5f3294 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f3298 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x5f329c | if ((register, 0x100, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (register, 0x100, 1) | inferred |
| 70 | 0x5f32a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x5f32a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5f32ac | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5f32ac | if ((unique, 0x2800, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x5f32b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5f32b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 76 | 0x5f32b8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 77 | 0x5f32bc | if ((register, 0x100, 1)) goto (ram, 0x5f32cc, 1) |  | (ram, 0x5f32cc, 1), (register, 0x100, 1) | inferred |
| 78 | 0x5f32c8 | (ram, 0x5f31b8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f31b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 79 | 0x5f32c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | inferred |
| 80 | 0x5f32c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4) | inferred |
| 81 | 0x5f32cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 82 | 0x5f32d0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 83 | 0x5f32d4 | if ((register, 0x108, 1)) goto (ram, 0x5f320c, 1) |  | (ram, 0x5f320c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5f32ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5f31b8\n0x5f31e0"]
    BB1["Block 1\n0x5f31e0\n0x5f31e0"]
    BB2["Block 2\n0x5f31e4\n0x5f31f4"]
    BB3["Block 3\n0x5f31f8\n0x5f3208"]
    BB4["Block 4\n0x5f320c\n0x5f3210"]
    BB5["Block 5\n0x5f3214\n0x5f322c"]
    BB6["Block 6\n0x5f3230\n0x5f324c"]
    BB7["Block 7\n0x5f3270\n0x5f3270"]
    BB8["Block 8\n0x5f3260\n0x5f3260"]
    BB9["Block 9\n0x5f3258\n0x5f325c"]
    BB10["Block 10\n0x5f3274\n0x5f3278"]
    BB11["Block 11\n0x5f3250\n0x5f3254"]
    BB12["Block 12\n0x5f3264\n0x5f326c"]
    BB13["Block 13\n0x5f327c\n0x5f3284"]
    BB14["Block 14\n0x5f3288\n0x5f3290"]
    BB15["Block 15\n0x5f3294\n0x5f329c"]
    BB16["Block 16\n0x5f32a0\n0x5f32ac"]
    BB17["Block 17\n0x5f32b0\n0x5f32bc"]
    BB18["Block 18\n0x5f32c0\n0x5f32c8"]
    BB19["Block 19\n0x5f32cc\n0x5f32d4"]
    BB20["Block 20\n0x5f32d8\n0x5f32ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB14
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB4
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f31b8 | 0x5f31e0 | 0 | 1 |
| 1 | 0x5f31e0 | 0x5f31e0 | 2 | 2 |
| 2 | 0x5f31e4 | 0x5f31f4 | 1 | 1 |
| 3 | 0x5f31f8 | 0x5f3208 | 1 | 1 |
| 4 | 0x5f320c | 0x5f3210 | 2 | 2 |
| 5 | 0x5f3214 | 0x5f322c | 1 | 2 |
| 6 | 0x5f3230 | 0x5f324c | 1 | 5 |
| 7 | 0x5f3270 | 0x5f3270 | 1 | 1 |
| 8 | 0x5f3260 | 0x5f3260 | 1 | 1 |
| 9 | 0x5f3258 | 0x5f325c | 1 | 1 |
| 10 | 0x5f3274 | 0x5f3278 | 2 | 1 |
| 11 | 0x5f3250 | 0x5f3254 | 1 | 1 |
| 12 | 0x5f3264 | 0x5f326c | 2 | 1 |
| 13 | 0x5f327c | 0x5f3284 | 2 | 1 |
| 14 | 0x5f3288 | 0x5f3290 | 2 | 2 |
| 15 | 0x5f3294 | 0x5f329c | 1 | 2 |
| 16 | 0x5f32a0 | 0x5f32ac | 1 | 2 |
| 17 | 0x5f32b0 | 0x5f32bc | 1 | 2 |
| 18 | 0x5f32c0 | 0x5f32c8 | 1 | 1 |
| 19 | 0x5f32cc | 0x5f32d4 | 7 | 2 |
| 20 | 0x5f32d8 | 0x5f32ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5f31b8\n0x5f31e3"]
    BB1["Block 1\n0x5f31e4\n0x5f31f7"]
    BB2["Block 2\n0x5f31f8\n0x5f320b"]
    BB3["Block 3\n0x5f320c\n0x5f3213"]
    BB4["Block 4\n0x5f3214\n0x5f322f"]
    BB5["Block 5\n0x5f3230\n0x5f3237"]
    BB6["Block 6\n0x5f3238\n0x5f324b"]
    BB7["Block 7\n0x5f324c\n0x5f324f"]
    BB8["Block 8\n0x5f3250\n0x5f3257"]
    BB9["Block 9\n0x5f3258\n0x5f325f"]
    BB10["Block 10\n0x5f3260\n0x5f3263"]
    BB11["Block 11\n0x5f3264\n0x5f326f"]
    BB12["Block 12\n0x5f3270\n0x5f3273"]
    BB13["Block 13\n0x5f3274\n0x5f327b"]
    BB14["Block 14\n0x5f327c\n0x5f3287"]
    BB15["Block 15\n0x5f3288\n0x5f3293"]
    BB16["Block 16\n0x5f3294\n0x5f329f"]
    BB17["Block 17\n0x5f32a0\n0x5f32af"]
    BB18["Block 18\n0x5f32b0\n0x5f32bf"]
    BB19["Block 19\n0x5f32c0\n0x5f32cb"]
    BB20["Block 20\n0x5f32cc\n0x5f32d7"]
    BB21["Block 21\n0x5f32d8\n0x5f32ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL CALL"| BB0
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f31b8 | 0x5f31e3 | 11 |
| 1 | 0x5f31e4 | 0x5f31f7 | 5 |
| 2 | 0x5f31f8 | 0x5f320b | 5 |
| 3 | 0x5f320c | 0x5f3213 | 2 |
| 4 | 0x5f3214 | 0x5f322f | 7 |
| 5 | 0x5f3230 | 0x5f3237 | 2 |
| 6 | 0x5f3238 | 0x5f324b | 5 |
| 7 | 0x5f324c | 0x5f324f | 1 |
| 8 | 0x5f3250 | 0x5f3257 | 2 |
| 9 | 0x5f3258 | 0x5f325f | 2 |
| 10 | 0x5f3260 | 0x5f3263 | 1 |
| 11 | 0x5f3264 | 0x5f326f | 3 |
| 12 | 0x5f3270 | 0x5f3273 | 1 |
| 13 | 0x5f3274 | 0x5f327b | 2 |
| 14 | 0x5f327c | 0x5f3287 | 3 |
| 15 | 0x5f3288 | 0x5f3293 | 3 |
| 16 | 0x5f3294 | 0x5f329f | 3 |
| 17 | 0x5f32a0 | 0x5f32af | 4 |
| 18 | 0x5f32b0 | 0x5f32bf | 4 |
| 19 | 0x5f32c0 | 0x5f32cb | 3 |
| 20 | 0x5f32cc | 0x5f32d7 | 3 |
| 21 | 0x5f32d8 | 0x5f32ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 6 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 4 | 19 |
| 19 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 11, 9, 8, 7, 14 | out_edges=5 |
| jump_table_candidate | 6 | 0x5f324c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fn | _func_void_CRect_ptr_void_ptr * |
| parameter | this | CQuadTreeNode * |
| parameter | bb | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5f31b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForAllMatching["ForAllMatching"]
    ForAllMatching_caller["ForAllMatching"]
    ForAllMatching_caller --> ForAllMatching
    None_callee[""]
    ForAllMatching --->|"indirect"| None_callee
    ForAllMatching_callee["ForAllMatching"]
    ForAllMatching -->|"call"| ForAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForAllMatching` | `CQuadTreeNode` | `0x5f31b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x5f31ec` | Yes | No |  |
| `ForAllMatching` | `CQuadTreeNode` | `0x5f31b8` | `0x5f32c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8792f0` | — | — | INDIRECTION | No | Yes |
| `0x8d2e40` | — | — | DATA | No | Yes |
| `0x5f32c8` | CQuadTreeNode::ForAllMatching | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadTreeNode::ForAllMatching | CQuadTreeNode | WRITE | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

