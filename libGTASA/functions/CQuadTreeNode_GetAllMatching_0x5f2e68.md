# Function: `GetAllMatching`

> **Qualified Name:** `CQuadTreeNode::GetAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2e68` |
| **Signature** | `void GetAllMatching(CQuadTreeNode * this, CRect * bb, CPtrListSingleLink * Matches)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x5f2e68` .. `0x5f2faf` |

## Function Metadata

**Comment:**

QuadTree.cpp:93
DWARF DIE: a68cd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetAllMatching(CQuadTreeNode * this, CRect * bb, CPtrListSingleLink * Matches)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2e68
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void GetAllMatching(CQuadTreeNode * this, CRect * bb, CPtrListSingleLink * Matches)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327400 | CPtrNodeSingleLink
 * CALLEE: GetAllMatching @ 0x5f2e68 | CQuadTreeNode
 * TYPE: float | float
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: ulong | ulong
 * TYPE: CRect * | CRect
 * TYPE: void * | void
 * TYPE: CPtrNode * | CPtrNode
 */

/* QuadTree.cpp:93
   DWARF DIE: a68cd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetAllMatching(CQuadTreeNode * this, CRect * bb,
   CPtrListSingleLink * Matches) */

void __thiscall
CQuadTreeNode::GetAllMatching(CQuadTreeNode *this,CRect *bb,CPtrListSingleLink *Matches)

{
  CPtrNode *pCVar1;
  CQuadTreeNode *this_00;
  float *pfVar2;
  CPtrNode *pCVar3;
  ulong uVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float local_48;
  float local_44;
  
                    /* Unresolved local var: CPtrNode * p_LinkNode@[???] */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  for (pCVar3 = (this->m_DataItems).super_CPtrList.m_pHead; pCVar3 != (CPtrNode *)0x0;
      pCVar3 = pCVar3->m_pNext) {
    pvVar5 = pCVar3->m_pVoid;
                    /* Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
    pCVar1 = CPtrNodeSingleLink::operator_new(0x10);
    pCVar1->m_pVoid = pvVar5;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
    pCVar1->m_pNext = (Matches->super_CPtrList).m_pHead;
    (Matches->super_CPtrList).m_pHead = pCVar1;
  }
  uVar4 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  do {
    this_00 = this->mp_Children[uVar4];
    if (this_00 == (CQuadTreeNode *)0x0) goto LAB_005f2f8c;
                    /* Begin: inline bool InSector(CQuadTreeNode * this, CRect * bb, int32
                       sectorIndex) */
    local_44 = (this->m_rect).top;
    local_48 = (this->m_rect).bottom;
    fVar7 = (this->m_rect).left;
    fVar6 = (this->m_rect).right;
    if (this->m_Depth == 0) goto LAB_005f2f8c;
    switch(uVar4 & 0xffffffff) {
    case 0:
      pfVar2 = &local_48;
      break;
    case 1:
      pfVar2 = &local_48;
      goto LAB_005f2f34;
    case 2:
      pfVar2 = &local_44;
      break;
    case 3:
      pfVar2 = &local_44;
LAB_005f2f34:
      fVar7 = (fVar7 + fVar6) * 0.5;
      goto LAB_005f2f3c;
    default:
      goto switchD_005f2f0c_default;
    }
    fVar6 = (fVar7 + fVar6) * 0.5;
LAB_005f2f3c:
    *pfVar2 = (local_44 + local_48) * 0.5;
switchD_005f2f0c_default:
                    /* Begin: inline bool DoesIntersect(CRect * this, CRect * r) */
    if ((((fVar7 <= bb->right) && (bb->left <= fVar6)) && (local_48 <= bb->top)) &&
       (bb->bottom <= local_44)) {
      GetAllMatching(this_00,bb,Matches);
    }
LAB_005f2f8c:
    uVar4 = uVar4 + 1;
    if (uVar4 == 4) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2e84` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 1 | `0x5f2e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2e84` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f2e84` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f2e90` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f2e90` | **CBRANCH** | `` | `(ram, 0x5f2eb8, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f2e90` | **MULTIEQUAL** | `(unique, 0x10000042, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f2e94` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 8 | `0x5f2e94` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f2e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 10 | `0x5f2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 11 | `0x5f2ea0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f2ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 13 | `0x5f2ea4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f2ea4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f2ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 16 | `0x5f2ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f2eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x5f2eac` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f2eac` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f2eb0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5f2eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f2ebc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5f2ecc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x5f2ecc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5f2ecc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f2ecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5f2ed0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x5f2ed0` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f2ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5f2ed4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f2ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f2ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5f2ed8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f2ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f2edc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 36 | `0x5f2edc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f2edc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f2ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5f2ee0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f2ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f2ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5f2ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f2eec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x5f2eec` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5f2ef8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 46 | `0x5f2f0c` | **BRANCHIND** | `` | `(register, 0x4050, 8)` | Indirect (computed) branch; target from register/memory |
| 47 | `0x5f2f10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f2f14` | **BRANCH** | `` | `(ram, 0x5f2f24, 1)` | Unconditional jump to target address |
| 49 | `0x5f2f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f2f1c` | **BRANCH** | `` | `(ram, 0x5f2f34, 1)` | Unconditional jump to target address |
| 51 | `0x5f2f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f2f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x5f2f24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5f2f28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x5f2f2c` | **BRANCH** | `` | `(ram, 0x5f2f3c, 1)` | Unconditional jump to target address |
| 56 | `0x5f2f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f2f34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 58 | `0x5f2f34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f2f38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 60 | `0x5f2f3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 61 | `0x5f2f3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f2f3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f2f3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f2f40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 65 | `0x5f2f44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x5f2f44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f2f44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f2f48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5f2f48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f2f48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f2f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f2f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f2f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f2f50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 75 | `0x5f2f50` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5f2f54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 77 | `0x5f2f54` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f2f58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 79 | `0x5f2f5c` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5f2f64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5f2f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f2f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 83 | `0x5f2f6c` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f2f74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x5f2f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f2f78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than-or-equal |
| 87 | `0x5f2f7c` | **CBRANCH** | `` | `(ram, 0x5f2f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5f2f88` | **CALL** | `` | `(ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 89 | `0x5f2f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f2f88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f2f8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x5f2f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 93 | `0x5f2f94` | **CBRANCH** | `` | `(ram, 0x5f2ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5f2fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x48f00, 4) | ? | — | 89 | 811 | 722 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 809 | 811 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 221 | 811 | 590 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 808 | 808 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 86 | 819 | 733 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 817 | 819 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 795 | 819 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 816 | 816 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 598 | 783 | 185 |
| fVar6 | (register, 0x5000, 4) | ? | — | 597 | 598 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 98 | 598 | 500 |
| fVar6 | (register, 0x5000, 4) | ? | — | 345 | 597 | 252 |
| this | (register, 0x4000, 8) | ? | — | 907 | 925 | 18 |
| fVar7 | (register, 0x5020, 4) | ? | — | 173 | 638 | 465 |
| fVar7 | (register, 0x5020, 4) | ? | — | 637 | 638 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 316 | 637 | 321 |
| fVar7 | (register, 0x5020, 4) | ? | — | 92 | 638 | 546 |
| Matches | (register, 0x4010, 8) | ? | — | 252 | 912 | 660 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 256 | 585 | 329 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 127 | 939 | 812 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 58 | 585 | 527 |
| bb | (register, 0x4008, 8) | ? | — | 252 | 933 | 681 |
| pvVar5 | (register, 0x40b8, 8) | ? | — | 41 | 46 | 5 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 559 | 929 | 370 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 559 | 927 | 368 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 562 | 928 | 366 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 562 | 926 | 364 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 332 | 560 | 228 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 559 | 560 | 1 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 560 | 562 | 2 |
| pCVar3 | (unique, 0x10000042, 8) | ? | — | 38 | 913 | 875 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 35 | 905 | 870 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 54 | 905 | 851 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 44 | 937 | 893 |
| this_00 | (register, 0x4000, 8) | ? | — | 82 | 252 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| Matches | CPtrListSingleLink * | 1 |
| bb | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5f2f48 | FLOAT_LESSEQUAL@0x5f2f6c, INDIRECT@0x5f2f88 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5f2f48 | FLOAT_LESSEQUAL@0x5f2f78, INDIRECT@0x5f2f88 |
| fVar6 | (register, 0x5000, 4) | 0x5f2f48 | FLOAT_LESSEQUAL@0x5f2f58 |
| fVar6 | (register, 0x5000, 4) | 0x5f2f3c | MULTIEQUAL@0x5f2f48 |
| fVar7 | (register, 0x5020, 4) | 0x5f2f48 | FLOAT_LESSEQUAL@0x5f2f50 |
| fVar7 | (register, 0x5020, 4) | 0x5f2f3c | MULTIEQUAL@0x5f2f48 |
| uVar4 | (register, 0x40b0, 8) | 0x5f2ecc | PTRADD@0x5f2ecc, INT_AND@0x5f2ef8, INT_ADD@0x5f2f8c |
| pfVar2 | (register, 0x4040, 8) | 0x5f2f3c | STORE@0x5f2f44 |
| pfVar2 | (register, 0x4040, 8) | 0x5f2f34 | MULTIEQUAL@0x5f2f3c |
| pfVar2 | (register, 0x4040, 8) | 0x5f2f24 | MULTIEQUAL@0x5f2f3c |
| pCVar3 | (unique, 0x10000042, 8) | 0x5f2e90 | INT_NOTEQUAL@0x5f2e90, PTRSUB@0x5f2e94, PTRSUB@0x5f2eb0 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 97

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2e68 | — |
| block_1 | BlockNode | B1 | 0x5f2e90 | — |
| block_2 | BlockNode | B2 | 0x5f2e94 | — |
| block_3 | BlockNode | B3 | 0x5f2eb8 | — |
| block_4 | BlockNode | B4 | 0x5f2ecc | — |
| block_5 | BlockNode | B5 | 0x5f2ed4 | — |
| block_6 | BlockNode | B6 | 0x5f2ef0 | — |
| block_7 | BlockNode | B7 | 0x5f2f30 | — |
| block_8 | BlockNode | B8 | 0x5f2f20 | — |
| block_9 | BlockNode | B9 | 0x5f2f18 | — |
| block_10 | BlockNode | B10 | 0x5f2f34 | — |
| block_11 | BlockNode | B11 | 0x5f2f10 | — |
| block_12 | BlockNode | B12 | 0x5f2f24 | — |
| block_13 | BlockNode | B13 | 0x5f2f3c | — |
| block_14 | BlockNode | B14 | 0x5f2f48 | — |
| block_15 | BlockNode | B15 | 0x5f2f54 | — |
| block_16 | BlockNode | B16 | 0x5f2f60 | — |
| block_17 | BlockNode | B17 | 0x5f2f70 | — |
| block_18 | BlockNode | B18 | 0x5f2f80 | — |
| block_19 | BlockNode | B19 | 0x5f2f8c | — |
| block_20 | BlockNode | B20 | 0x5f2f98 | — |
| stmt_0 | StmtNode | load | 0x5f2e84 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2e84 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2e84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f2e84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2e90 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f2e90 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f2eb8, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2e90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f2e94 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2e94 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f2e9c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327400, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5f2ea0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f2ea4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2ea4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2ea4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5f2ea8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2ea8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5f2eac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2eac | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2eac | 19 |
| expr_39 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5f2eb0 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f2eb0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f2ebc | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f2ecc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f2ecc | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2ecc | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f2ecc | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x5f2ed0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5f2ed0 | 28 |
| expr_57 | ExprNode | None (ram, 0x5f2f8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5f2ed4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2ed4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2ed4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5f2ed8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f2ed8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2ed8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5f2edc | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2edc | 36 |
| expr_73 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f2edc | 37 |
| expr_75 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f2ee0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f2ee0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f2ee0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5f2ee8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2ee8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2eec | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5f2eec | 44 |
| expr_89 | ExprNode | None (ram, 0x5f2f8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2ef8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5f2f0c | 46 |
| expr_93 | ExprNode | None (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2f10 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5f2f14 | 48 |
| expr_97 | ExprNode | None (ram, 0x5f2f24, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f2f18 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5f2f1c | 50 |
| expr_101 | ExprNode | None (ram, 0x5f2f34, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2f20 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f2f24 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2f24 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f2f28 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5f2f2c | 55 |
| expr_111 | ExprNode | None (ram, 0x5f2f3c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f2f30 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f2f34 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f2f34 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f2f38 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f2f3c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f2f3c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f2f3c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f2f3c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f2f40 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x5f2f44 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f2f44 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x14c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f2f44 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x14c, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5f2f48 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f2f48 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f2f48 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f2f48 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5f2f48 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5f2f48 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f2f50 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5f2f50 | 75 |
| expr_151 | ExprNode | None (ram, 0x5f2f8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5f2f54 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f2f54 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f2f58 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5f2f5c | 79 |
| expr_159 | ExprNode | None (ram, 0x5f2f8c, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5f2f64 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f2f64 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f2f6c | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5f2f6c | 83 |
| expr_167 | ExprNode | None (ram, 0x5f2f8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | load | 0x5f2f74 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f2f74 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f2f78 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5f2f7c | 87 |
| expr_175 | ExprNode | None (ram, 0x5f2f8c, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | call | 0x5f2f88 | 88 |
| expr_177 | ExprNode | None (ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_178 | StmtNode | assignment | 0x5f2f88 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f2f88 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f2f8c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f2f90 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5f2f94 | 93 |
| expr_187 | ExprNode | None (ram, 0x5f2ecc, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | return | 0x5f2fac | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2e84 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 1 | 0x5f2e84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5f2e84 | (unique, 0x10000053, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f2e84 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f2e90 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 1) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f2e90 | if ((unique, 0x1000004a, 1)) goto (ram, 0x5f2eb8, 1) |  | (ram, 0x5f2eb8, 1), (unique, 0x1000004a, 1) | inferred |
| 6 | 0x5f2e90 | (unique, 0x10000042, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000042, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x5f2e94 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 8 | 0x5f2e94 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f2e9c | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5f2ea0 | *((unique, 0x1000012b, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x40b8, 8) | exact |
| 11 | 0x5f2ea0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f2ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 13 | 0x5f2ea4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f2ea4 | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f2ea8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 16 | 0x5f2ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5f2eac | *((unique, 0x10000143, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | exact |
| 18 | 0x5f2eac | (unique, 0x10000073, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f2eac | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f2eb0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5f2eb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5f2ebc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x5f2ecc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x5f2ecc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x5f2ecc | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x5f2ecc | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5f2ed0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f2ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x5f2ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5f2ed4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f2ed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5f2ed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5f2ed8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f2ed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0xc, 8) | inferred |
| 35 | 0x5f2edc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 36 | 0x5f2edc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f2edc | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5f2ee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5f2ee0 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f2ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5f2ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5f2ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x5f2eec | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x5f2eec | if ((unique, 0x31500, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x5f2ef8 | (register, 0x4050, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 46 | 0x5f2f0c | goto *((register, 0x4050, 8)) |  | (register, 0x4050, 8) | inferred |
| 47 | 0x5f2f10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 48 | 0x5f2f14 | branch((ram, 0x5f2f24, 1)) |  | (ram, 0x5f2f24, 1) | inferred |
| 49 | 0x5f2f18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 50 | 0x5f2f1c | branch((ram, 0x5f2f34, 1)) |  | (ram, 0x5f2f34, 1) | inferred |
| 51 | 0x5f2f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 52 | 0x5f2f24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5f2f24 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5f2f28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x5f2f2c | branch((ram, 0x5f2f3c, 1)) |  | (ram, 0x5f2f3c, 1) | inferred |
| 56 | 0x5f2f30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 57 | 0x5f2f34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x5f2f34 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x5f2f38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 60 | 0x5f2f3c | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x5f2f3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x5f2f3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x5f2f3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x5f2f40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 65 | 0x5f2f44 | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 66 | 0x5f2f44 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 67 | 0x5f2f44 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 68 | 0x5f2f48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5f2f48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5f2f48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x5f2f48 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 72 | 0x5f2f48 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 73 | 0x5f2f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5f2f50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x5f2f50 | if ((unique, 0x2800, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x5f2f54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 77 | 0x5f2f54 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f2f58 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x5f2f5c | if ((register, 0x100, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (register, 0x100, 1) | inferred |
| 80 | 0x5f2f64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5f2f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5f2f6c | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x5f2f6c | if ((unique, 0x2800, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x5f2f74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x5f2f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 86 | 0x5f2f78 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 87 | 0x5f2f7c | if ((register, 0x100, 1)) goto (ram, 0x5f2f8c, 1) |  | (ram, 0x5f2f8c, 1), (register, 0x100, 1) | inferred |
| 88 | 0x5f2f88 | (ram, 0x5f2e68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 89 | 0x5f2f88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 90 | 0x5f2f88 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | inferred |
| 91 | 0x5f2f8c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 92 | 0x5f2f90 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 93 | 0x5f2f94 | if ((register, 0x108, 1)) goto (ram, 0x5f2ecc, 1) |  | (ram, 0x5f2ecc, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5f2fac | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x5f2e68\n0x5f2e90"]
    BB1["Block 1\n0x5f2e90\n0x5f2e90"]
    BB2["Block 2\n0x5f2e94\n0x5f2eb4"]
    BB3["Block 3\n0x5f2eb8\n0x5f2ec8"]
    BB4["Block 4\n0x5f2ecc\n0x5f2ed0"]
    BB5["Block 5\n0x5f2ed4\n0x5f2eec"]
    BB6["Block 6\n0x5f2ef0\n0x5f2f0c"]
    BB7["Block 7\n0x5f2f30\n0x5f2f30"]
    BB8["Block 8\n0x5f2f20\n0x5f2f20"]
    BB9["Block 9\n0x5f2f18\n0x5f2f1c"]
    BB10["Block 10\n0x5f2f34\n0x5f2f38"]
    BB11["Block 11\n0x5f2f10\n0x5f2f14"]
    BB12["Block 12\n0x5f2f24\n0x5f2f2c"]
    BB13["Block 13\n0x5f2f3c\n0x5f2f44"]
    BB14["Block 14\n0x5f2f48\n0x5f2f50"]
    BB15["Block 15\n0x5f2f54\n0x5f2f5c"]
    BB16["Block 16\n0x5f2f60\n0x5f2f6c"]
    BB17["Block 17\n0x5f2f70\n0x5f2f7c"]
    BB18["Block 18\n0x5f2f80\n0x5f2f88"]
    BB19["Block 19\n0x5f2f8c\n0x5f2f94"]
    BB20["Block 20\n0x5f2f98\n0x5f2fac"]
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
| 0 | 0x5f2e68 | 0x5f2e90 | 0 | 1 |
| 1 | 0x5f2e90 | 0x5f2e90 | 2 | 2 |
| 2 | 0x5f2e94 | 0x5f2eb4 | 1 | 1 |
| 3 | 0x5f2eb8 | 0x5f2ec8 | 1 | 1 |
| 4 | 0x5f2ecc | 0x5f2ed0 | 2 | 2 |
| 5 | 0x5f2ed4 | 0x5f2eec | 1 | 2 |
| 6 | 0x5f2ef0 | 0x5f2f0c | 1 | 5 |
| 7 | 0x5f2f30 | 0x5f2f30 | 1 | 1 |
| 8 | 0x5f2f20 | 0x5f2f20 | 1 | 1 |
| 9 | 0x5f2f18 | 0x5f2f1c | 1 | 1 |
| 10 | 0x5f2f34 | 0x5f2f38 | 2 | 1 |
| 11 | 0x5f2f10 | 0x5f2f14 | 1 | 1 |
| 12 | 0x5f2f24 | 0x5f2f2c | 2 | 1 |
| 13 | 0x5f2f3c | 0x5f2f44 | 2 | 1 |
| 14 | 0x5f2f48 | 0x5f2f50 | 2 | 2 |
| 15 | 0x5f2f54 | 0x5f2f5c | 1 | 2 |
| 16 | 0x5f2f60 | 0x5f2f6c | 1 | 2 |
| 17 | 0x5f2f70 | 0x5f2f7c | 1 | 2 |
| 18 | 0x5f2f80 | 0x5f2f88 | 1 | 1 |
| 19 | 0x5f2f8c | 0x5f2f94 | 7 | 2 |
| 20 | 0x5f2f98 | 0x5f2fac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2e68\n0x5f2e93"]
    BB1["Block 1\n0x5f2e94\n0x5f2eb7"]
    BB2["Block 2\n0x5f2eb8\n0x5f2ecb"]
    BB3["Block 3\n0x5f2ecc\n0x5f2ed3"]
    BB4["Block 4\n0x5f2ed4\n0x5f2eef"]
    BB5["Block 5\n0x5f2ef0\n0x5f2ef7"]
    BB6["Block 6\n0x5f2ef8\n0x5f2f0b"]
    BB7["Block 7\n0x5f2f0c\n0x5f2f0f"]
    BB8["Block 8\n0x5f2f10\n0x5f2f17"]
    BB9["Block 9\n0x5f2f18\n0x5f2f1f"]
    BB10["Block 10\n0x5f2f20\n0x5f2f23"]
    BB11["Block 11\n0x5f2f24\n0x5f2f2f"]
    BB12["Block 12\n0x5f2f30\n0x5f2f33"]
    BB13["Block 13\n0x5f2f34\n0x5f2f3b"]
    BB14["Block 14\n0x5f2f3c\n0x5f2f47"]
    BB15["Block 15\n0x5f2f48\n0x5f2f53"]
    BB16["Block 16\n0x5f2f54\n0x5f2f5f"]
    BB17["Block 17\n0x5f2f60\n0x5f2f6f"]
    BB18["Block 18\n0x5f2f70\n0x5f2f7f"]
    BB19["Block 19\n0x5f2f80\n0x5f2f8b"]
    BB20["Block 20\n0x5f2f8c\n0x5f2f97"]
    BB21["Block 21\n0x5f2f98\n0x5f2faf"]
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
| 0 | 0x5f2e68 | 0x5f2e93 | 11 |
| 1 | 0x5f2e94 | 0x5f2eb7 | 9 |
| 2 | 0x5f2eb8 | 0x5f2ecb | 5 |
| 3 | 0x5f2ecc | 0x5f2ed3 | 2 |
| 4 | 0x5f2ed4 | 0x5f2eef | 7 |
| 5 | 0x5f2ef0 | 0x5f2ef7 | 2 |
| 6 | 0x5f2ef8 | 0x5f2f0b | 5 |
| 7 | 0x5f2f0c | 0x5f2f0f | 1 |
| 8 | 0x5f2f10 | 0x5f2f17 | 2 |
| 9 | 0x5f2f18 | 0x5f2f1f | 2 |
| 10 | 0x5f2f20 | 0x5f2f23 | 1 |
| 11 | 0x5f2f24 | 0x5f2f2f | 3 |
| 12 | 0x5f2f30 | 0x5f2f33 | 1 |
| 13 | 0x5f2f34 | 0x5f2f3b | 2 |
| 14 | 0x5f2f3c | 0x5f2f47 | 3 |
| 15 | 0x5f2f48 | 0x5f2f53 | 3 |
| 16 | 0x5f2f54 | 0x5f2f5f | 3 |
| 17 | 0x5f2f60 | 0x5f2f6f | 4 |
| 18 | 0x5f2f70 | 0x5f2f7f | 4 |
| 19 | 0x5f2f80 | 0x5f2f8b | 3 |
| 20 | 0x5f2f8c | 0x5f2f97 | 3 |
| 21 | 0x5f2f98 | 0x5f2faf | 6 |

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
| jump_table_candidate | 6 | 0x5f2f0c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | Matches | CPtrListSingleLink * |
| parameter | bb | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5f2e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAllMatching["GetAllMatching"]
    GetAllMatching_caller["GetAllMatching"]
    GetAllMatching_caller --> GetAllMatching
    GetAllMatching_caller["GetAllMatching"]
    GetAllMatching_caller --> GetAllMatching
    operator_new_callee["operator_new"]
    GetAllMatching -->|"call"| operator_new_callee
    GetAllMatching_callee["GetAllMatching"]
    GetAllMatching -->|"call"| GetAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAllMatching` | `CQuadTreeNode` | `0x325580` |
| `GetAllMatching` | `CQuadTreeNode` | `0x5f2e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5f2e9c` | No | Yes | operator_new |
| `GetAllMatching` | `CQuadTreeNode` | `0x5f2e68` | `0x5f2f88` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b70` | — | — | DATA | No | Yes |
| `0x32558c` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792d0` | — | — | INDIRECTION | No | Yes |
| `0x8d2db8` | — | — | DATA | No | Yes |
| `0x5f2f88` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadTreeNode::GetAllMatching | CQuadTreeNode | WRITE | Yes | Yes |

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

