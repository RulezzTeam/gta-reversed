# Function: `Initialise`

> **Qualified Name:** `CIplStore::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43adc8` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x43adc8` .. `0x43aed7` |

## Function Metadata

**Comment:**

IplStore.cpp:112
DWARF DIE: 270cd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43adc8
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AddIplSlot @ 0x43aed8 | CIplStore
 * CALLEE: operator_new @ 0x3227b0 | CQuadTreeNode
 * CALLEE: CQuadTreeNode @ 0x32b6b0 | CQuadTreeNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: StorageType * | StorageType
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
 * TYPE: uint8 * | uint8
 */

/* IplStore.cpp:112
   DWARF DIE: 270cd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::Initialise(void)

{
  byte bVar1;
  CPool<IplDef,_IplDef> *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  CQuadTreeNode *this;
  long lVar5;
  CRect local_30;
  
                    /* Unresolved local var: CRect worldBB@[???] */
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  gCheckIplPosn = 0;
  local_30.right = 3000.0;
  local_30.bottom = -3000.0;
  local_30.left = -3000.0;
  local_30.top = 3000.0;
  if (ms_pPool == (CPool<IplDef,_IplDef> *)0x0) {
    pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<IplDef,_IplDef> * this, int32 nSize, char *
                       pName) */
    pauVar3 = operator_new__(0x3400);
    pCVar2->m_aStorage = pauVar3;
    puVar4 = operator_new__(0x100);
    bVar1 = puVar4[1];
    pCVar2->m_aFlags = puVar4;
    pCVar2->m_nSize = 0x100;
    pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<IplDef,_IplDef> * this, int32 index, bool
                       bIsFree) */
    puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<IplDef,_IplDef> * this, int32 index,
                       int32 nReference) */
    *puVar4 = 0x80;
    pCVar2->m_bOwnsArrays = true;
    puVar4[1] = puVar4[1] & 0x80;
    lVar5 = 2;
    do {
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
      lVar5 = lVar5 + 1;
      ms_pPool = pCVar2;
    } while (lVar5 != 0x100);
  }
  AddIplSlot("generic");
  this = CQuadTreeNode::operator_new(0x40);
  CQuadTreeNode::CQuadTreeNode(this,&local_30,3);
  ms_pQuadTree = this;
  numEntityIndexArrays = 0;
  ppEntityArrayToUpdate = (CEntity **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43adc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x43adf0` | **COPY** | `(ram, 0x9be3cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x43adf4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 3 | `0x43adf4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 4 | `0x43adf4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 5 | `0x43adf4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 6 | `0x43adf4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 7 | `0x43adf4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 8 | `0x43adf8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x43adf8` | **CBRANCH** | `` | `(ram, 0x43ae88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x43adf8` | **COPY** | `(unique, 0x100000a7, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 11 | `0x43ae00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 12 | `0x43ae00` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43ae00` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43ae00` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43ae00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43ae00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43ae00` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43ae00` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43ae0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x3400, 8)` | Direct function call |
| 20 | `0x43ae0c` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43ae0c` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43ae0c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43ae0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43ae0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43ae0c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43ae0c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43ae10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x43ae10` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43ae10` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43ae10` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43ae10` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43ae10` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43ae10` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x43ae18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x100, 8)` | Direct function call |
| 35 | `0x43ae18` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43ae18` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43ae18` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43ae18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43ae18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43ae18` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43ae18` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43ae1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x43ae1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x43ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x43ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x100, 4)` | Store value to memory address |
| 46 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43ae28` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43ae28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43ae28` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43ae28` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x43ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x43ae2c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 59 | `0x43ae34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43ae34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 61 | `0x43ae34` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x43ae34` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43ae34` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x43ae34` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43ae3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 66 | `0x43ae3c` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43ae3c` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43ae3c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x43ae3c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x43ae44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x43ae44` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x43ae44` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43ae44` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43ae44` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43ae44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43ae48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x43ae48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x43ae4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 79 | `0x43ae50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x43ae50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 81 | `0x43ae50` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x43ae50` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43ae50` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x43ae50` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43ae54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 86 | `0x43ae58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x43ae58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x43ae58` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x43ae58` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x43ae58` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x43ae58` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x43ae58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x43ae5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x43ae5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x43ae60` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 96 | `0x43ae64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x43ae64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 98 | `0x43ae64` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x43ae64` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x43ae64` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43ae64` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43ae68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x43ae68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x43ae6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x43ae6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x43ae70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 107 | `0x43ae74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x43ae74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 109 | `0x43ae74` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43ae74` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43ae74` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43ae74` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x43ae78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x43ae7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 115 | `0x43ae80` | **CBRANCH** | `` | `(ram, 0x43ae58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x43ae80` | **COPY** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x43ae88` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x43ae88` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x43ae88` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x43ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x43ae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x43ae88` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(unique, 0x100000a7, 8), (unique, 0x100000af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x43ae88` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x43ae90` | **CALL** | `` | `(ram, 0x43aed8, 8), (unique, 0x10000057, 8)` | Direct function call |
| 125 | `0x43ae90` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43ae90` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43ae90` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43ae90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43ae90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x43ae90` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x43ae90` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43ae90` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 133 | `0x43ae98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3227b0, 8), (const, 0x40, 8)` | Direct function call |
| 134 | `0x43ae98` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x43ae98` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43ae98` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43ae98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x43ae98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x43ae98` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43ae98` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43aea8` | **CALL** | `` | `(ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 142 | `0x43aea8` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43aea8` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43aea8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x43aea8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x43aea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x43aea8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x43aea8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x43aec0` | **COPY** | `(ram, 0x9be3b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 150 | `0x43aec8` | **COPY** | `(ram, 0x9be3d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x43aecc` | **COPY** | `(ram, 0x9be3d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x43aed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x43aed4` | **COPY** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1)` | Direct copy/assignment of a value |
| 154 | `0x43aed4` | **COPY** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |
| 155 | `0x43aed4` | **COPY** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 156 | `0x43aed4` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 157 | `0x43aed4` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 151 | 171 | 20 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 121 | 353 | 232 |
| lVar5 | (register, 0x4040, 8) | ? | — | 91 | 353 | 262 |
| lVar5 | (register, 0x4040, 8) | ? | — | 85 | 353 | 268 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 52 | 413 | 361 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 604 | 563 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 507 | 597 | 90 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 507 | 508 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 508 | 509 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 509 | 513 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 510 | 513 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 510 | 511 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 511 | 512 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 512 | 512 | 0 |
| puVar4 | (register, 0x4000, 8) | ? | — | 50 | 83 | 33 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x43ae58 | PTRADD@0x43ae5c, PTRADD@0x43ae64, PTRADD@0x43ae6c, PTRADD@0x43ae74, INT_ADD@0x43ae78 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x43ae88 | INDIRECT@0x43ae90 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43adc8 | — |
| block_1 | BlockNode | B1 | 0x43adfc | — |
| block_2 | BlockNode | B2 | 0x43ae58 | — |
| block_3 | BlockNode | B3 | 0x43ae88 | — |
| stmt_0 | StmtNode | assignment | 0x43adc8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43adf0 | 1 |
| expr_3 | ExprNode | (ram, 0x9be3cc, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x43adf4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x43adf4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x453b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43adf4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43adf4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x43adf4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43adf4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x453b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43adf8 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x43adf8 | 9 |
| expr_19 | ExprNode | None (ram, 0x43ae88, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x43adf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a7, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x43ae00 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43ae00 | 12 |
| expr_25 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43ae00 | 13 |
| expr_27 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43ae00 | 14 |
| expr_29 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43ae00 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43ae00 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43ae00 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43ae00 | 18 |
| expr_37 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | call | 0x43ae0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x3400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43ae0c | 20 |
| expr_41 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43ae0c | 21 |
| expr_43 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43ae0c | 22 |
| expr_45 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43ae0c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43ae0c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43ae0c | 25 |
| expr_51 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43ae0c | 26 |
| expr_53 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | store | 0x43ae10 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43ae10 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43ae10 | 29 |
| expr_59 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43ae10 | 30 |
| expr_61 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43ae10 | 31 |
| expr_63 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43ae10 | 32 |
| expr_65 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43ae10 | 33 |
| expr_67 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x43ae18 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43ae18 | 35 |
| expr_71 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43ae18 | 36 |
| expr_73 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43ae18 | 37 |
| expr_75 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43ae18 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43ae18 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43ae18 | 40 |
| expr_81 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43ae18 | 41 |
| expr_83 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43ae1c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x43ae1c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | store | 0x43ae28 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x43ae28 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43ae28 | 46 |
| expr_93 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43ae28 | 47 |
| expr_95 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43ae28 | 48 |
| expr_97 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43ae28 | 49 |
| expr_99 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43ae28 | 50 |
| expr_101 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x3c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43ae28 | 51 |
| expr_103 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43ae28 | 52 |
| expr_105 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x3c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43ae28 | 53 |
| expr_107 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43ae28 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43ae28 | 55 |
| expr_111 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43ae28 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | store | 0x43ae28 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43ae2c | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x43ae34 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x43ae34 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x43ae34 | 61 |
| expr_123 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43ae34 | 62 |
| expr_125 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43ae34 | 63 |
| expr_127 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43ae34 | 64 |
| expr_129 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | store | 0x43ae3c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x43ae3c | 66 |
| expr_133 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x48, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43ae3c | 67 |
| expr_135 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x48, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43ae3c | 68 |
| expr_137 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x48, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43ae3c | 69 |
| expr_139 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x48, 4) | — | — |
| stmt_140 | StmtNode | store | 0x43ae44 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x43ae44 | 71 |
| expr_143 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x4c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43ae44 | 72 |
| expr_145 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x4c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43ae44 | 73 |
| expr_147 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x4c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43ae44 | 74 |
| expr_149 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x4c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43ae44 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43ae48 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x43ae48 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43ae4c | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x43ae50 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | store | 0x43ae50 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x43ae50 | 81 |
| expr_163 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x54, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43ae50 | 82 |
| expr_165 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x54, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43ae50 | 83 |
| expr_167 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x54, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43ae50 | 84 |
| expr_169 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x54, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43ae54 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | load | 0x43ae58 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43ae58 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43ae58 | 88 |
| expr_177 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x43ae58 | 89 |
| expr_179 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x43ae58 | 90 |
| expr_181 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43ae58 | 91 |
| expr_183 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43ae58 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43ae5c | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | load | 0x43ae5c | 94 |
| expr_189 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43ae60 | 95 |
| expr_191 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x43ae64 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | store | 0x43ae64 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x43ae64 | 98 |
| expr_197 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x65, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43ae64 | 99 |
| expr_199 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x65, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43ae64 | 100 |
| expr_201 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x65, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43ae64 | 101 |
| expr_203 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x65, 4) | — | — |
| stmt_204 | StmtNode | load | 0x43ae68 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43ae68 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43ae6c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | load | 0x43ae6c | 105 |
| expr_211 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x43ae70 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x43ae74 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | store | 0x43ae74 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x43ae74 | 109 |
| expr_219 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x75, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43ae74 | 110 |
| expr_221 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x75, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43ae74 | 111 |
| expr_223 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x75, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43ae74 | 112 |
| expr_225 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x75, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43ae78 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43ae7c | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x43ae80 | 115 |
| expr_231 | ExprNode | None (ram, 0x43ae58, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x43ae80 | 116 |
| expr_233 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43ae88 | 117 |
| expr_235 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x43ae88 | 118 |
| expr_237 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43ae88 | 119 |
| expr_239 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43ae88 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x43ae88 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x43ae88 | 122 |
| expr_245 | ExprNode | (ram, 0x9be3a8, 8) (unique, 0x100000a7, 8), (unique, 0x100000af, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43ae88 | 123 |
| expr_247 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x43ae90 | 124 |
| expr_249 | ExprNode | None (ram, 0x43aed8, 8), (unique, 0x10000057, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x43ae90 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x94, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43ae90 | 126 |
| expr_253 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x94, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43ae90 | 127 |
| expr_255 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x94, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43ae90 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43ae90 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43ae90 | 130 |
| expr_261 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43ae90 | 131 |
| expr_263 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x94, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43ae90 | 132 |
| expr_265 | ExprNode | (unique, 0x10000057, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_266 | StmtNode | call | 0x43ae98 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x3227b0, 8), (const, 0x40, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43ae98 | 134 |
| expr_269 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x97, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x43ae98 | 135 |
| expr_271 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x97, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43ae98 | 136 |
| expr_273 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x97, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43ae98 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x97, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x43ae98 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x97, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43ae98 | 139 |
| expr_279 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x97, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43ae98 | 140 |
| expr_281 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x97, 4) | — | — |
| stmt_282 | StmtNode | call | 0x43aea8 | 141 |
| expr_283 | ExprNode | None (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x43aea8 | 142 |
| expr_285 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x9e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x43aea8 | 143 |
| expr_287 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x9e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43aea8 | 144 |
| expr_289 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x9e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x43aea8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x43aea8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x43aea8 | 147 |
| expr_295 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x43aea8 | 148 |
| expr_297 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x9e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x43aec0 | 149 |
| expr_299 | ExprNode | (ram, 0x9be3b8, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x43aec8 | 150 |
| expr_301 | ExprNode | (ram, 0x9be3d0, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43aecc | 151 |
| expr_303 | ExprNode | (ram, 0x9be3d8, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | return | 0x43aed4 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x43aed4 | 153 |
| expr_307 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x43aed4 | 154 |
| expr_309 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43aed4 | 155 |
| expr_311 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x43aed4 | 156 |
| expr_313 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43aed4 | 157 |
| expr_315 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43adc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x43adf0 | (ram, 0x9be3cc, 1) = copy((const, 0x0, 1)) | (ram, 0x9be3cc, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x43adf4 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 3 | 0x43adf4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x453b8000, 4) | inferred |
| 4 | 0x43adf4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xc53b8000, 4) | inferred |
| 5 | 0x43adf4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 6 | 0x43adf4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc53b8000, 4) | inferred |
| 7 | 0x43adf4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x453b8000, 4) | inferred |
| 8 | 0x43adf8 | (unique, 0x31400, 1) = int_equal((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x43adf8 | if ((unique, 0x31400, 1)) goto (ram, 0x43ae88, 1) |  | (ram, 0x43ae88, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x43adf8 | (unique, 0x100000a7, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x100000a7, 8) | (ram, 0x9be3a8, 8) | inferred |
| 11 | 0x43ae00 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 12 | 0x43ae00 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x29, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x29, 4) | inferred |
| 13 | 0x43ae00 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x29, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x29, 4) | inferred |
| 14 | 0x43ae00 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x29, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x29, 4) | inferred |
| 15 | 0x43ae00 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | inferred |
| 16 | 0x43ae00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | inferred |
| 17 | 0x43ae00 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x29, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x29, 4) | inferred |
| 18 | 0x43ae00 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x29, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x29, 4) | inferred |
| 19 | 0x43ae0c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x3400, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x3400, 8) | inferred |
| 20 | 0x43ae0c | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x2d, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x2d, 4) | inferred |
| 21 | 0x43ae0c | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x2d, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x43ae0c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x2d, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x2d, 4) | inferred |
| 23 | 0x43ae0c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2d, 4) | inferred |
| 24 | 0x43ae0c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | inferred |
| 25 | 0x43ae0c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x43ae0c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x2d, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x43ae10 | *((unique, 0x10000067, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | exact |
| 28 | 0x43ae10 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x2f, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x2f, 4) | inferred |
| 29 | 0x43ae10 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x2f, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x2f, 4) | inferred |
| 30 | 0x43ae10 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x2f, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x2f, 4) | inferred |
| 31 | 0x43ae10 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2f, 4) | inferred |
| 32 | 0x43ae10 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x2f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x2f, 4) | inferred |
| 33 | 0x43ae10 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x43ae18 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x100, 8) | inferred |
| 35 | 0x43ae18 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x32, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x32, 4) | inferred |
| 36 | 0x43ae18 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x32, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x32, 4) | inferred |
| 37 | 0x43ae18 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x32, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x32, 4) | inferred |
| 38 | 0x43ae18 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x32, 4) | inferred |
| 39 | 0x43ae18 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | inferred |
| 40 | 0x43ae18 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x32, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x32, 4) | inferred |
| 41 | 0x43ae18 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x32, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x32, 4) | inferred |
| 42 | 0x43ae1c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x43ae1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x43ae28 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 45 | 0x43ae28 | *((unique, 0x10000097, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x100, 4) | exact |
| 46 | 0x43ae28 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x3c, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x3c, 4) | inferred |
| 47 | 0x43ae28 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x3e, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x3e, 4) | inferred |
| 48 | 0x43ae28 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x3c, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x3c, 4) | inferred |
| 49 | 0x43ae28 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x3e, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x3e, 4) | inferred |
| 50 | 0x43ae28 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3c, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3c, 4) | inferred |
| 51 | 0x43ae28 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3e, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3e, 4) | inferred |
| 52 | 0x43ae28 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3c, 4) | inferred |
| 53 | 0x43ae28 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3e, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3e, 4) | inferred |
| 54 | 0x43ae28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x43ae28 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x43ae28 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 57 | 0x43ae28 | *((unique, 0x1000009f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x43ae2c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 59 | 0x43ae34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 60 | 0x43ae34 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 61 | 0x43ae34 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x44, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x44, 4) | inferred |
| 62 | 0x43ae34 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x44, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x44, 4) | inferred |
| 63 | 0x43ae34 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x44, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x44, 4) | inferred |
| 64 | 0x43ae34 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x44, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x44, 4) | inferred |
| 65 | 0x43ae3c | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 66 | 0x43ae3c | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x48, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x48, 4) | inferred |
| 67 | 0x43ae3c | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x48, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x48, 4) | inferred |
| 68 | 0x43ae3c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x48, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x48, 4) | inferred |
| 69 | 0x43ae3c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x48, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x48, 4) | inferred |
| 70 | 0x43ae44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 71 | 0x43ae44 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x4c, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x4c, 4) | inferred |
| 72 | 0x43ae44 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x4c, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x4c, 4) | inferred |
| 73 | 0x43ae44 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x4c, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x4c, 4) | inferred |
| 74 | 0x43ae44 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x4c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x4c, 4) | inferred |
| 75 | 0x43ae44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x43ae48 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x43ae48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x43ae4c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 79 | 0x43ae50 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x43ae50 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 81 | 0x43ae50 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x54, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x54, 4) | inferred |
| 82 | 0x43ae50 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x54, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x54, 4) | inferred |
| 83 | 0x43ae50 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x54, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x54, 4) | inferred |
| 84 | 0x43ae50 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x54, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x54, 4) | inferred |
| 85 | 0x43ae54 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 86 | 0x43ae58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x43ae58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x43ae58 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 89 | 0x43ae58 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 90 | 0x43ae58 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 91 | 0x43ae58 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 92 | 0x43ae58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x43ae5c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 94 | 0x43ae5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x43ae60 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 96 | 0x43ae64 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 97 | 0x43ae64 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 98 | 0x43ae64 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x65, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x65, 4) | inferred |
| 99 | 0x43ae64 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x65, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x65, 4) | inferred |
| 100 | 0x43ae64 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x65, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x65, 4) | inferred |
| 101 | 0x43ae64 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x65, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x65, 4) | inferred |
| 102 | 0x43ae68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x43ae68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x43ae6c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 105 | 0x43ae6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x43ae70 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 107 | 0x43ae74 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 108 | 0x43ae74 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 109 | 0x43ae74 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x75, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x75, 4) | inferred |
| 110 | 0x43ae74 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x75, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x75, 4) | inferred |
| 111 | 0x43ae74 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x75, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x75, 4) | inferred |
| 112 | 0x43ae74 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x75, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x75, 4) | inferred |
| 113 | 0x43ae78 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 114 | 0x43ae7c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 115 | 0x43ae80 | if ((register, 0x108, 1)) goto (ram, 0x43ae58, 1) |  | (ram, 0x43ae58, 1), (register, 0x108, 1) | inferred |
| 116 | 0x43ae80 | (unique, 0x100000af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x43ae88 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 118 | 0x43ae88 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 119 | 0x43ae88 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 120 | 0x43ae88 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 121 | 0x43ae88 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 122 | 0x43ae88 | (ram, 0x9be3a8, 8) = phi((unique, 0x100000a7, 8), (unique, 0x100000af, 8)) | (ram, 0x9be3a8, 8) | (unique, 0x100000a7, 8), (unique, 0x100000af, 8) | inferred |
| 123 | 0x43ae88 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 124 | 0x43ae90 | (ram, 0x43aed8, 8)((unique, 0x10000057, 8)) |  | (ram, 0x43aed8, 8), (unique, 0x10000057, 8) | inferred |
| 125 | 0x43ae90 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x94, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x94, 4) | inferred |
| 126 | 0x43ae90 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x94, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x94, 4) | inferred |
| 127 | 0x43ae90 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x94, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x94, 4) | inferred |
| 128 | 0x43ae90 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | inferred |
| 129 | 0x43ae90 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | inferred |
| 130 | 0x43ae90 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x94, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x94, 4) | inferred |
| 131 | 0x43ae90 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x94, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x94, 4) | inferred |
| 132 | 0x43ae90 | (unique, 0x10000057, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x10000057, 8) | (const, 0x81e0ce, 8) | inferred |
| 133 | 0x43ae98 | (register, 0x4000, 8) = (ram, 0x3227b0, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x3227b0, 8), (const, 0x40, 8) | inferred |
| 134 | 0x43ae98 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x97, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x97, 4) | inferred |
| 135 | 0x43ae98 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x97, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x97, 4) | inferred |
| 136 | 0x43ae98 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x97, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x97, 4) | inferred |
| 137 | 0x43ae98 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x97, 4) | inferred |
| 138 | 0x43ae98 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x97, 4) | inferred |
| 139 | 0x43ae98 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x97, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x97, 4) | inferred |
| 140 | 0x43ae98 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x97, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x97, 4) | inferred |
| 141 | 0x43aea8 | (ram, 0x32b6b0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x3, 4)) |  | (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 142 | 0x43aea8 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x9e, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x9e, 4) | inferred |
| 143 | 0x43aea8 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x9e, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x9e, 4) | inferred |
| 144 | 0x43aea8 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x9e, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x9e, 4) | inferred |
| 145 | 0x43aea8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | inferred |
| 146 | 0x43aea8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | inferred |
| 147 | 0x43aea8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9e, 4) | inferred |
| 148 | 0x43aea8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x9e, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x9e, 4) | inferred |
| 149 | 0x43aec0 | (ram, 0x9be3b8, 8) = copy((register, 0x4000, 8)) | (ram, 0x9be3b8, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x43aec8 | (ram, 0x9be3d0, 4) = copy((const, 0x0, 4)) | (ram, 0x9be3d0, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x43aecc | (ram, 0x9be3d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9be3d8, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x43aed4 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x43aed4 | (ram, 0x9be3cc, 1) = copy((ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1) | inferred |
| 154 | 0x43aed4 | (ram, 0x9be3d0, 4) = copy((ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4) | inferred |
| 155 | 0x43aed4 | (ram, 0x9be3d8, 8) = copy((ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8) | inferred |
| 156 | 0x43aed4 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 157 | 0x43aed4 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |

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
    BB0["Block 0\n0x43adc8\n0x43adf8"]
    BB1["Block 1\n0x43adfc\n0x43ae54"]
    BB2["Block 2\n0x43ae58\n0x43ae80"]
    BB3["Block 3\n0x43ae88\n0x43aed4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43adc8 | 0x43adf8 | 0 | 2 |
| 1 | 0x43adfc | 0x43ae54 | 1 | 1 |
| 2 | 0x43ae58 | 0x43ae80 | 2 | 2 |
| 3 | 0x43ae88 | 0x43aed4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43adc8\n0x43adfb"]
    BB1["Block 1\n0x43adfc\n0x43ae57"]
    BB2["Block 2\n0x43ae58\n0x43ae83"]
    BB3["Block 3\n0x43ae84\n0x43ae87"]
    BB4["Block 4\n0x43ae88\n0x43aed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43adc8 | 0x43adfb | 13 |
| 1 | 0x43adfc | 0x43ae57 | 23 |
| 2 | 0x43ae58 | 0x43ae83 | 11 |
| 3 | 0x43ae84 | 0x43ae87 | 1 |
| 4 | 0x43ae88 | 0x43aed7 | 20 |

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
| call_arg | callee: (ram, 0x43aed8, 8) |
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
    AddIplSlot_callee["AddIplSlot"]
    Initialise -->|"call"| AddIplSlot_callee
    operator_new_callee["operator_new"]
    Initialise -->|"call"| operator_new_callee
    CQuadTreeNode_callee["CQuadTreeNode"]
    Initialise -->|"call"| CQuadTreeNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CIplStore` | `0x3265f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x43ae00` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x43ae0c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x43ae18` | No | Yes | operator.new[] |
| `AddIplSlot` | `CIplStore` | `0x43aed8` | `0x43ae90` | No | No |  |
| `operator_new` | `CQuadTreeNode` | `0x3227b0` | `0x43ae98` | No | Yes | operator_new |
| `CQuadTreeNode` | `CQuadTreeNode` | `0x32b6b0` | `0x43aea8` | No | Yes | CQuadTreeNode |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443a8` | — | — | DATA | No | Yes |
| `0x3265fc` | CIplStore::Initialise | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e118` | — | — | INDIRECTION | No | Yes |
| `0x8a5600` | — | — | DATA | No | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

