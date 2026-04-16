# Function: `Initialise`

> **Qualified Name:** `CColStore::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a50c8` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4a50c8` .. `0x4a51c3` |

## Function Metadata

**Comment:**

ColStore.cpp:35
DWARF DIE: 4b98ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a50c8
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AddColSlot @ 0x4a51c4 | CColStore
 * CALLEE: operator_new @ 0x3227b0 | CQuadTreeNode
 * CALLEE: CQuadTreeNode @ 0x32b6b0 | CQuadTreeNode
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: CPool<ColDef,_ColDef> * | CPool<ColDef,_ColDef>
 * TYPE: byte | byte
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: long | long
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* ColStore.cpp:35
   DWARF DIE: 4b98ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::Initialise(void)

{
  byte bVar1;
  CPool<ColDef,_ColDef> *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  CQuadTreeNode *this;
  long lVar5;
  CRect local_30;
  
                    /* Unresolved local var: CRect worldBB@[???] */
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  gCheckCollisionPosn = 0;
  local_30.right = 3000.0;
  local_30.bottom = -3000.0;
  local_30.left = -3000.0;
  local_30.top = 3000.0;
  if (ms_pColPool == (CPool<ColDef,_ColDef> *)0x0) {
    pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<ColDef,_ColDef> * this, int32 nSize, char *
                       pName) */
    pauVar3 = operator_new__(0x2bd4);
    pCVar2->m_aStorage = pauVar3;
    puVar4 = operator_new__(0xff);
    bVar1 = puVar4[1];
    pCVar2->m_aFlags = puVar4;
    pCVar2->m_nSize = 0xff;
    pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<ColDef,_ColDef> * this, int32 index, bool
                       bIsFree) */
    puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<ColDef,_ColDef> * this, int32 index,
                       int32 nReference) */
    *puVar4 = 0x80;
    pCVar2->m_bOwnsArrays = true;
    puVar4[1] = puVar4[1] & 0x80;
    lVar5 = 2;
    do {
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
      lVar5 = lVar5 + 1;
      ms_pColPool = pCVar2;
    } while (lVar5 != 0xff);
  }
  AddColSlot("generic");
  this = CQuadTreeNode::operator_new(0x40);
  CQuadTreeNode::CQuadTreeNode(this,&local_30,3);
  ms_pQuadTree = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a50c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a50f0` | **COPY** | `(ram, 0xa760b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4a50f4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 3 | `0x4a50f4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4a50f4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4a50f4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 6 | `0x4a50f4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 7 | `0x4a50f4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 8 | `0x4a50f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x4a50f8` | **CBRANCH** | `` | `(ram, 0x4a5184, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4a50f8` | **COPY** | `(unique, 0x100000a7, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 11 | `0x4a5100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 12 | `0x4a5100` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a5100` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4a5100` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4a5100` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4a5100` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4a510c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x2bd4, 8)` | Direct function call |
| 18 | `0x4a510c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4a510c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4a510c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4a510c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4a510c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4a5110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x4a5110` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a5110` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4a5110` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a5110` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a5118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xff, 8)` | Direct function call |
| 29 | `0x4a5118` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a5118` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a5118` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a5118` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a5118` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a511c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4a511c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x4a5124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x4a5124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0xff, 4)` | Store value to memory address |
| 38 | `0x4a5124` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4a5124` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4a5124` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4a5124` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4a5124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a5124` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a5124` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a5124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x4a512c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 47 | `0x4a5130` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4a5130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 49 | `0x4a5130` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a5130` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4a5138` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 52 | `0x4a5138` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a5138` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x4a5140` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a5140` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4a5140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a5144` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4a5144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x4a5148` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 61 | `0x4a514c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4a514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 63 | `0x4a514c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a514c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4a5150` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 66 | `0x4a5154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4a5154` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4a5154` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4a5154` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4a5154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a5158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4a5158` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x4a515c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 74 | `0x4a5160` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4a5160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 76 | `0x4a5160` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a5160` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4a5164` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4a5164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a5168` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4a5168` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x4a516c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 83 | `0x4a5170` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4a5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 85 | `0x4a5170` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a5170` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a5174` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x4a5178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 89 | `0x4a517c` | **CBRANCH** | `` | `(ram, 0x4a5154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4a517c` | **COPY** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x4a5184` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4a5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4a5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4a5184` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(unique, 0x100000a7, 8), (unique, 0x100000af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4a5184` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4a518c` | **CALL** | `` | `(ram, 0x4a51c4, 8), (unique, 0x10000057, 8)` | Direct function call |
| 97 | `0x4a518c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4a518c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4a518c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a518c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4a518c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4a518c` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 103 | `0x4a5194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3227b0, 8), (const, 0x40, 8)` | Direct function call |
| 104 | `0x4a5194` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4a5194` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4a5194` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4a5194` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4a5194` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4a51a4` | **CALL** | `` | `(ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 110 | `0x4a51a4` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4a51a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4a51a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4a51a4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4a51a4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4a51b4` | **COPY** | `(ram, 0xa760a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 116 | `0x4a51c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4a51c0` | **COPY** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1)` | Direct copy/assignment of a value |
| 118 | `0x4a51c0` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 119 | `0x4a51c0` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar4 | (register, 0x4000, 8) | ? | — | 52 | 84 | 32 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 559 | 518 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 54 | 408 | 354 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 462 | 552 | 90 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 462 | 463 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 463 | 464 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 464 | 468 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 465 | 468 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 465 | 466 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 466 | 467 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 467 | 467 | 0 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 122 | 348 | 226 |
| lVar5 | (register, 0x4040, 8) | ? | — | 92 | 348 | 256 |
| lVar5 | (register, 0x4040, 8) | ? | — | 86 | 348 | 262 |
| this | (register, 0x4000, 8) | ? | — | 152 | 170 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x4a5184 | INDIRECT@0x4a518c |
| lVar5 | (register, 0x4040, 8) | 0x4a5154 | PTRADD@0x4a5158, PTRADD@0x4a5160, PTRADD@0x4a5168, PTRADD@0x4a5170, INT_ADD@0x4a5174 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a50c8 | — |
| block_1 | BlockNode | B1 | 0x4a50fc | — |
| block_2 | BlockNode | B2 | 0x4a5154 | — |
| block_3 | BlockNode | B3 | 0x4a5184 | — |
| stmt_0 | StmtNode | assignment | 0x4a50c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a50f0 | 1 |
| expr_3 | ExprNode | (ram, 0xa760b8, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a50f4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x4a50f4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x453b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a50f4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a50f4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x4a50f4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a50f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x453b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a50f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4a50f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4a5184, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a50f8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a7, 8) (ram, 0xa76090, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4a5100 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5100 | 12 |
| expr_25 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5100 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5100 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5100 | 15 |
| expr_31 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5100 | 16 |
| expr_33 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4a510c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x2bd4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a510c | 18 |
| expr_37 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a510c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a510c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a510c | 21 |
| expr_43 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a510c | 22 |
| expr_45 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4a5110 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5110 | 24 |
| expr_49 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5110 | 25 |
| expr_51 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5110 | 26 |
| expr_53 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5110 | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4a5118 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a5118 | 29 |
| expr_59 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5118 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5118 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5118 | 32 |
| expr_65 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5118 | 33 |
| expr_67 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a511c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4a511c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4a5124 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4a5124 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5124 | 38 |
| expr_77 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a5124 | 39 |
| expr_79 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x3f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5124 | 40 |
| expr_81 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5124 | 41 |
| expr_83 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x3f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5124 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a5124 | 43 |
| expr_87 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a5124 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4a5124 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a512c | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a5130 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4a5130 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5130 | 49 |
| expr_99 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x45, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5130 | 50 |
| expr_101 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | store | 0x4a5138 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a5138 | 52 |
| expr_105 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a5138 | 53 |
| expr_107 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4a5140 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a5140 | 55 |
| expr_111 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x4d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a5140 | 56 |
| expr_113 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x4d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a5140 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a5144 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4a5144 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a5148 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a514c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4a514c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a514c | 63 |
| expr_127 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a514c | 64 |
| expr_129 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a5150 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4a5154 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a5154 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a5154 | 68 |
| expr_137 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a5154 | 69 |
| expr_139 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a5154 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a5158 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | load | 0x4a5158 | 72 |
| expr_145 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a515c | 73 |
| expr_147 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a5160 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x4a5160 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a5160 | 76 |
| expr_153 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a5160 | 77 |
| expr_155 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4a5164 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a5164 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a5168 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | load | 0x4a5168 | 81 |
| expr_163 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a516c | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a5170 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | store | 0x4a5170 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a5170 | 85 |
| expr_171 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x76, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a5170 | 86 |
| expr_173 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a5174 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a5178 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4a517c | 89 |
| expr_179 | ExprNode | None (ram, 0x4a5154, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a517c | 90 |
| expr_181 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a5184 | 91 |
| expr_183 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a5184 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4a5184 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4a5184 | 94 |
| expr_189 | ExprNode | (ram, 0xa76090, 8) (unique, 0x100000a7, 8), (unique, 0x100000af, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a5184 | 95 |
| expr_191 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4a518c | 96 |
| expr_193 | ExprNode | None (ram, 0x4a51c4, 8), (unique, 0x10000057, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a518c | 97 |
| expr_195 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x95, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a518c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a518c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a518c | 100 |
| expr_201 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x95, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a518c | 101 |
| expr_203 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a518c | 102 |
| expr_205 | ExprNode | (unique, 0x10000057, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4a5194 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x3227b0, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a5194 | 104 |
| expr_209 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a5194 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a5194 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a5194 | 107 |
| expr_215 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a5194 | 108 |
| expr_217 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | call | 0x4a51a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x4a51a4 | 110 |
| expr_221 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x9f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a51a4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a51a4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a51a4 | 113 |
| expr_227 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x9f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a51a4 | 114 |
| expr_229 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x9f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a51b4 | 115 |
| expr_231 | ExprNode | (ram, 0xa760a0, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x4a51c0 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a51c0 | 117 |
| expr_235 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a51c0 | 118 |
| expr_237 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a51c0 | 119 |
| expr_239 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a50c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4a50f0 | (ram, 0xa760b8, 1) = copy((const, 0x0, 1)) | (ram, 0xa760b8, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x4a50f4 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 3 | 0x4a50f4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x453b8000, 4) | inferred |
| 4 | 0x4a50f4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xc53b8000, 4) | inferred |
| 5 | 0x4a50f4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 6 | 0x4a50f4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc53b8000, 4) | inferred |
| 7 | 0x4a50f4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x453b8000, 4) | inferred |
| 8 | 0x4a50f8 | (unique, 0x31400, 1) = int_equal((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a50f8 | if ((unique, 0x31400, 1)) goto (ram, 0x4a5184, 1) |  | (ram, 0x4a5184, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x4a50f8 | (unique, 0x100000a7, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x100000a7, 8) | (ram, 0xa76090, 8) | inferred |
| 11 | 0x4a5100 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4a5100 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x29, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x29, 4) | inferred |
| 13 | 0x4a5100 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | inferred |
| 14 | 0x4a5100 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | inferred |
| 15 | 0x4a5100 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x29, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x29, 4) | inferred |
| 16 | 0x4a5100 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x29, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x29, 4) | inferred |
| 17 | 0x4a510c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x2bd4, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x2bd4, 8) | inferred |
| 18 | 0x4a510c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x2d, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x2d, 4) | inferred |
| 19 | 0x4a510c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4) | inferred |
| 20 | 0x4a510c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | inferred |
| 21 | 0x4a510c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x2d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x2d, 4) | inferred |
| 22 | 0x4a510c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x2d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x2d, 4) | inferred |
| 23 | 0x4a5110 | *((unique, 0x10000067, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | exact |
| 24 | 0x4a5110 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x2f, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x2f, 4) | inferred |
| 25 | 0x4a5110 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x2f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x4a5110 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x2f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x2f, 4) | inferred |
| 27 | 0x4a5110 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a5118 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xff, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xff, 8) | inferred |
| 29 | 0x4a5118 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x34, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x34, 4) | inferred |
| 30 | 0x4a5118 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x34, 4) | inferred |
| 31 | 0x4a5118 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x34, 4) | inferred |
| 32 | 0x4a5118 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x34, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x34, 4) | inferred |
| 33 | 0x4a5118 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x34, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x34, 4) | inferred |
| 34 | 0x4a511c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4a511c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x4a5124 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 37 | 0x4a5124 | *((unique, 0x10000097, 8)) = (const, 0xff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0xff, 4) | exact |
| 38 | 0x4a5124 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x3d, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x3d, 4) | inferred |
| 39 | 0x4a5124 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x3f, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x3f, 4) | inferred |
| 40 | 0x4a5124 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x3d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x3d, 4) | inferred |
| 41 | 0x4a5124 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x3f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x3f, 4) | inferred |
| 42 | 0x4a5124 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4a5124 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4a5124 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x4a5124 | *((unique, 0x1000009f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x4a512c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 47 | 0x4a5130 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4a5130 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 49 | 0x4a5130 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x45, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x45, 4) | inferred |
| 50 | 0x4a5130 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x45, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x45, 4) | inferred |
| 51 | 0x4a5138 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 52 | 0x4a5138 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x49, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x49, 4) | inferred |
| 53 | 0x4a5138 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x49, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x49, 4) | inferred |
| 54 | 0x4a5140 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 55 | 0x4a5140 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x4d, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x4d, 4) | inferred |
| 56 | 0x4a5140 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x4d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x4d, 4) | inferred |
| 57 | 0x4a5140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4a5144 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4a5144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x4a5148 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 61 | 0x4a514c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4a514c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 63 | 0x4a514c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x55, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x55, 4) | inferred |
| 64 | 0x4a514c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x55, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x55, 4) | inferred |
| 65 | 0x4a5150 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 66 | 0x4a5154 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4a5154 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x4a5154 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 69 | 0x4a5154 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 70 | 0x4a5154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4a5158 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4a5158 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x4a515c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 74 | 0x4a5160 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4a5160 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 76 | 0x4a5160 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x66, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x66, 4) | inferred |
| 77 | 0x4a5160 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x66, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x66, 4) | inferred |
| 78 | 0x4a5164 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4a5164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4a5168 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4a5168 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x4a516c | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 83 | 0x4a5170 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 84 | 0x4a5170 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 85 | 0x4a5170 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x76, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x76, 4) | inferred |
| 86 | 0x4a5170 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x76, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x76, 4) | inferred |
| 87 | 0x4a5174 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 88 | 0x4a5178 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 89 | 0x4a517c | if ((register, 0x108, 1)) goto (ram, 0x4a5154, 1) |  | (ram, 0x4a5154, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4a517c | (unique, 0x100000af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x4a5184 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 92 | 0x4a5184 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 93 | 0x4a5184 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 94 | 0x4a5184 | (ram, 0xa76090, 8) = phi((unique, 0x100000a7, 8), (unique, 0x100000af, 8)) | (ram, 0xa76090, 8) | (unique, 0x100000a7, 8), (unique, 0x100000af, 8) | inferred |
| 95 | 0x4a5184 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 96 | 0x4a518c | (ram, 0x4a51c4, 8)((unique, 0x10000057, 8)) |  | (ram, 0x4a51c4, 8), (unique, 0x10000057, 8) | inferred |
| 97 | 0x4a518c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x95, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x95, 4) | inferred |
| 98 | 0x4a518c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | inferred |
| 99 | 0x4a518c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | inferred |
| 100 | 0x4a518c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x95, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x95, 4) | inferred |
| 101 | 0x4a518c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x95, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x95, 4) | inferred |
| 102 | 0x4a518c | (unique, 0x10000057, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x10000057, 8) | (const, 0x81e0ce, 8) | inferred |
| 103 | 0x4a5194 | (register, 0x4000, 8) = (ram, 0x3227b0, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x3227b0, 8), (const, 0x40, 8) | inferred |
| 104 | 0x4a5194 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x98, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x98, 4) | inferred |
| 105 | 0x4a5194 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x98, 4) | inferred |
| 106 | 0x4a5194 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x98, 4) | inferred |
| 107 | 0x4a5194 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x98, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x98, 4) | inferred |
| 108 | 0x4a5194 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x98, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x98, 4) | inferred |
| 109 | 0x4a51a4 | (ram, 0x32b6b0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x3, 4)) |  | (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 110 | 0x4a51a4 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x9f, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x9f, 4) | inferred |
| 111 | 0x4a51a4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9f, 4) | inferred |
| 112 | 0x4a51a4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | inferred |
| 113 | 0x4a51a4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x9f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x9f, 4) | inferred |
| 114 | 0x4a51a4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x9f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x9f, 4) | inferred |
| 115 | 0x4a51b4 | (ram, 0xa760a0, 8) = copy((register, 0x4000, 8)) | (ram, 0xa760a0, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x4a51c0 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4a51c0 | (ram, 0xa760b8, 1) = copy((ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1) | inferred |
| 118 | 0x4a51c0 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 119 | 0x4a51c0 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a50c8\n0x4a50f8"]
    BB1["Block 1\n0x4a50fc\n0x4a5150"]
    BB2["Block 2\n0x4a5154\n0x4a517c"]
    BB3["Block 3\n0x4a5184\n0x4a51c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a50c8 | 0x4a50f8 | 0 | 2 |
| 1 | 0x4a50fc | 0x4a5150 | 1 | 1 |
| 2 | 0x4a5154 | 0x4a517c | 2 | 2 |
| 3 | 0x4a5184 | 0x4a51c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a50c8\n0x4a50fb"]
    BB1["Block 1\n0x4a50fc\n0x4a5153"]
    BB2["Block 2\n0x4a5154\n0x4a517f"]
    BB3["Block 3\n0x4a5180\n0x4a5183"]
    BB4["Block 4\n0x4a5184\n0x4a51c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a50c8 | 0x4a50fb | 13 |
| 1 | 0x4a50fc | 0x4a5153 | 22 |
| 2 | 0x4a5154 | 0x4a517f | 11 |
| 3 | 0x4a5180 | 0x4a5183 | 1 |
| 4 | 0x4a5184 | 0x4a51c3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x4a51c4, 8) |
| call_arg | callee: (ram, 0x3227b0, 8) |
| call_arg | callee: (ram, 0x32b6b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    AddColSlot_callee["AddColSlot"]
    Initialise -->|"call"| AddColSlot_callee
    operator_new_callee["operator_new"]
    Initialise -->|"call"| operator_new_callee
    CQuadTreeNode_callee["CQuadTreeNode"]
    Initialise -->|"call"| CQuadTreeNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CColStore` | `0x31c0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4a5100` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4a510c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4a5118` | No | Yes | operator.new[] |
| `AddColSlot` | `CColStore` | `0x4a51c4` | `0x4a518c` | No | No |  |
| `operator_new` | `CQuadTreeNode` | `0x3227b0` | `0x4a5194` | No | Yes | operator_new |
| `CQuadTreeNode` | `CQuadTreeNode` | `0x32b6b0` | `0x4a51a4` | No | Yes | CQuadTreeNode |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f118` | — | — | DATA | No | Yes |
| `0x31c0dc` | CColStore::Initialise | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871070` | — | — | INDIRECTION | No | Yes |
| `0x8b1a80` | — | — | DATA | No | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

