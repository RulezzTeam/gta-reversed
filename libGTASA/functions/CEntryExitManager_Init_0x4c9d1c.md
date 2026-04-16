# Function: `Init`

> **Qualified Name:** `CEntryExitManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9d1c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4c9d1c` .. `0x4c9e37` |

## Function Metadata

**Comment:**

entryexits.cpp:98
DWARF DIE: 5406dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9d1c
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x3227b0 | CQuadTreeNode
 * CALLEE: CQuadTreeNode @ 0x32b6b0 | CQuadTreeNode
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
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
 */

/* entryexits.cpp:98
   DWARF DIE: 5406dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::Init(void)

{
  byte bVar1;
  CQuadTreeNode *this;
  CEntryExitPool *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  long lVar5;
  CRect local_30;
  
                    /* Unresolved local var: CRect worldBB@[???] */
  local_30.right = 3000.0;
  local_30.bottom = -3000.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_30.left = -3000.0;
  local_30.top = 3000.0;
  this = CQuadTreeNode::operator_new(0x40);
  CQuadTreeNode::CQuadTreeNode(this,&local_30,4);
  ms_exitEnterState = 0;
  ms_bDisabled = false;
  ms_entryExitStackPosn = 0;
  ms_bBurglaryHousesEnabled = false;
  mp_QuadTree = this;
  pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CEntryExit,_CEntryExit> * this, int32 nSize,
                       char * pName) */
  pauVar3 = operator_new__(0x71c0);
  pCVar2->m_aStorage = pauVar3;
  puVar4 = operator_new__(0x1c7);
  bVar1 = puVar4[1];
  pCVar2->m_aFlags = puVar4;
  pCVar2->m_nSize = 0x1c7;
  pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar2->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar5 = 2;
  do {
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x1c7);
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CEntryExit,_CEntryExit> *
                       this, bool b) */
  pCVar2->m_bDealWithNoMemory = true;
  mp_poolEntryExits = pCVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c9d38` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 2 | `0x4c9d38` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c9d38` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c9d38` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 5 | `0x4c9d38` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 6 | `0x4c9d38` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c9d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3227b0, 8), (const, 0x40, 8)` | Direct function call |
| 8 | `0x4c9d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c9d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c9d3c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c9d4c` | **CALL** | `` | `(ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 17 | `0x4c9d4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c9d4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c9d4c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c9d80` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x4c9d84` | **COPY** | `(ram, 0xa82094, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c9d88` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4c9d8c` | **COPY** | `(ram, 0xa82095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x4c9d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 30 | `0x4c9d90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c9d90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(unique, 0x1000009d, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c9d90` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c9d90` | **COPY** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c9d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x71c0, 8)` | Direct function call |
| 40 | `0x4c9d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c9d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c9d9c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c9da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c9da0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c9da0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c9da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1c7, 8)` | Direct function call |
| 57 | `0x4c9da8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c9da8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c9da8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c9dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4c9dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x4c9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x4c9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1c7, 4)` | Store value to memory address |
| 69 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c9db8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c9db8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4c9db8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4c9db8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 83 | `0x4c9dbc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 84 | `0x4c9dc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4c9dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 86 | `0x4c9dc4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c9dc4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c9dc4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c9dc4` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c9dc4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c9dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 92 | `0x4c9dcc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c9dcc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c9dcc` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c9dcc` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c9dcc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c9dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x4c9dd4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c9dd4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c9dd4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c9dd4` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c9dd4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c9dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4c9dd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4c9dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x4c9ddc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 107 | `0x4c9de0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4c9de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 109 | `0x4c9de0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c9de0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c9de0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c9de0` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c9de0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c9de4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 115 | `0x4c9de8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x4c9de8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c9de8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c9de8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c9de8` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c9de8` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c9de8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c9de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4c9dec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4c9dec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x4c9df0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 126 | `0x4c9df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4c9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 128 | `0x4c9df4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c9df4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c9df4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c9df4` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c9df4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c9df8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x4c9df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4c9dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4c9dfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x4c9e00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 138 | `0x4c9e04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4c9e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 140 | `0x4c9e04` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c9e04` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c9e04` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c9e04` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c9e04` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c9e08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x4c9e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1c7, 8)` | Integer inequality comparison (!=) |
| 147 | `0x4c9e10` | **CBRANCH** | `` | `(ram, 0x4c9de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4c9e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 149 | `0x4c9e20` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c9e20` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c9e20` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c9e20` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c9e20` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c9e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c9e28` | **COPY** | `(ram, 0xa81f80, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x4c9e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x4c9e34` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 158 | `0x4c9e34` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 159 | `0x4c9e34` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 160 | `0x4c9e34` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 161 | `0x4c9e34` | **COPY** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1)` | Direct copy/assignment of a value |
| 162 | `0x4c9e34` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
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
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 144 | 295 | 151 |
| lVar5 | (register, 0x4040, 8) | ? | — | 114 | 295 | 181 |
| lVar5 | (register, 0x4040, 8) | ? | — | 108 | 295 | 187 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 64 | 529 | 465 |
| this | (register, 0x4000, 8) | ? | — | 25 | 531 | 506 |
| puVar4 | (register, 0x4000, 8) | ? | — | 73 | 106 | 33 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 68 | 70 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 75 | 351 | 276 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 387 | 525 | 138 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 387 | 388 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 388 | 389 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 389 | 390 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 390 | 391 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 391 | 391 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x4c9de8 | PTRADD@0x4c9dec, PTRADD@0x4c9df4, PTRADD@0x4c9dfc, PTRADD@0x4c9e04, INT_ADD@0x4c9e08 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 46

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9d1c | — |
| block_1 | BlockNode | B1 | 0x4c9de8 | — |
| block_2 | BlockNode | B2 | 0x4c9e14 | — |
| stmt_0 | StmtNode | assignment | 0x4c9d1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9d38 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9d38 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x453b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c9d38 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9d38 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9d38 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9d38 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x453b8000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c9d3c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3227b0, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9d3c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9d3c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9d3c | 10 |
| expr_21 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9d3c | 11 |
| expr_23 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9d3c | 12 |
| expr_25 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9d3c | 13 |
| expr_27 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9d3c | 14 |
| expr_29 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x19, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9d3c | 15 |
| expr_31 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c9d4c | 16 |
| expr_33 | ExprNode | None (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9d4c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9d4c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9d4c | 19 |
| expr_39 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9d4c | 20 |
| expr_41 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9d4c | 21 |
| expr_43 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9d4c | 22 |
| expr_45 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9d4c | 23 |
| expr_47 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9d4c | 24 |
| expr_49 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c9d80 | 25 |
| expr_51 | ExprNode | (ram, 0xa82090, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c9d84 | 26 |
| expr_53 | ExprNode | (ram, 0xa82094, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c9d88 | 27 |
| expr_55 | ExprNode | (ram, 0xa820b8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c9d8c | 28 |
| expr_57 | ExprNode | (ram, 0xa82095, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4c9d90 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9d90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c9d90 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c9d90 | 32 |
| expr_65 | ExprNode | (ram, 0xa81f70, 8) (unique, 0x1000009d, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c9d90 | 33 |
| expr_67 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c9d90 | 34 |
| expr_69 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9d90 | 35 |
| expr_71 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9d90 | 36 |
| expr_73 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9d90 | 37 |
| expr_75 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9d90 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4c9d9c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x71c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9d9c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9d9c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9d9c | 42 |
| expr_85 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c9d9c | 43 |
| expr_87 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c9d9c | 44 |
| expr_89 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c9d9c | 45 |
| expr_91 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c9d9c | 46 |
| expr_93 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c9d9c | 47 |
| expr_95 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | store | 0x4c9da0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c9da0 | 49 |
| expr_99 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c9da0 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c9da0 | 51 |
| expr_103 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c9da0 | 52 |
| expr_105 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c9da0 | 53 |
| expr_107 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c9da0 | 54 |
| expr_109 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c9da0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4c9da8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x1c7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c9da8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c9da8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c9da8 | 59 |
| expr_119 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c9da8 | 60 |
| expr_121 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x49, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9da8 | 61 |
| expr_123 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x49, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c9da8 | 62 |
| expr_125 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x49, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c9da8 | 63 |
| expr_127 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x49, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c9da8 | 64 |
| expr_129 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x49, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9dac | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4c9dac | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4c9db8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4c9db8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1c7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9db8 | 69 |
| expr_139 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c9db8 | 70 |
| expr_141 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x55, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c9db8 | 71 |
| expr_143 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c9db8 | 72 |
| expr_145 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x55, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9db8 | 73 |
| expr_147 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c9db8 | 74 |
| expr_149 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x55, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c9db8 | 75 |
| expr_151 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c9db8 | 76 |
| expr_153 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x55, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c9db8 | 77 |
| expr_155 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c9db8 | 78 |
| expr_157 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x55, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c9db8 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c9db8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9db8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4c9db8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9dbc | 83 |
| expr_167 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c9dc4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4c9dc4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c9dc4 | 86 |
| expr_173 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x5b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9dc4 | 87 |
| expr_175 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x5b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c9dc4 | 88 |
| expr_177 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x5b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c9dc4 | 89 |
| expr_179 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x5b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c9dc4 | 90 |
| expr_181 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5b, 4) | — | — |
| stmt_182 | StmtNode | store | 0x4c9dcc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c9dcc | 92 |
| expr_185 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x5f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9dcc | 93 |
| expr_187 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x5f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c9dcc | 94 |
| expr_189 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x5f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9dcc | 95 |
| expr_191 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x5f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c9dcc | 96 |
| expr_193 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5f, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4c9dd4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9dd4 | 98 |
| expr_197 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x63, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c9dd4 | 99 |
| expr_199 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x63, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c9dd4 | 100 |
| expr_201 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x63, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9dd4 | 101 |
| expr_203 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x63, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9dd4 | 102 |
| expr_205 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9dd4 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c9dd8 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4c9dd8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c9ddc | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c9de0 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4c9de0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c9de0 | 109 |
| expr_219 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x6b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c9de0 | 110 |
| expr_221 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x6b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c9de0 | 111 |
| expr_223 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x6b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c9de0 | 112 |
| expr_225 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x6b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c9de0 | 113 |
| expr_227 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x6b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c9de4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4c9de8 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c9de8 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c9de8 | 117 |
| expr_235 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c9de8 | 118 |
| expr_237 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c9de8 | 119 |
| expr_239 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c9de8 | 120 |
| expr_241 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c9de8 | 121 |
| expr_243 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c9de8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c9dec | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | load | 0x4c9dec | 124 |
| expr_249 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c9df0 | 125 |
| expr_251 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c9df4 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_254 | StmtNode | store | 0x4c9df4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c9df4 | 128 |
| expr_257 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x7c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c9df4 | 129 |
| expr_259 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x7c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c9df4 | 130 |
| expr_261 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x7c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c9df4 | 131 |
| expr_263 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x7c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c9df4 | 132 |
| expr_265 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x7c, 4) | — | — |
| stmt_266 | StmtNode | load | 0x4c9df8 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c9df8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c9dfc | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_272 | StmtNode | load | 0x4c9dfc | 136 |
| expr_273 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c9e00 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c9e04 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | store | 0x4c9e04 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c9e04 | 140 |
| expr_281 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x8c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c9e04 | 141 |
| expr_283 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x8c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c9e04 | 142 |
| expr_285 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x8c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c9e04 | 143 |
| expr_287 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x8c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c9e04 | 144 |
| expr_289 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x8c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c9e08 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c9e0c | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1c7, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x4c9e10 | 147 |
| expr_295 | ExprNode | None (ram, 0x4c9de8, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | store | 0x4c9e20 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c9e20 | 149 |
| expr_299 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xa6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c9e20 | 150 |
| expr_301 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xa6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c9e20 | 151 |
| expr_303 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0xa6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c9e20 | 152 |
| expr_305 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0xa6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c9e20 | 153 |
| expr_307 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xa6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c9e20 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c9e28 | 155 |
| expr_311 | ExprNode | (ram, 0xa81f80, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | return | 0x4c9e34 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c9e34 | 157 |
| expr_315 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c9e34 | 158 |
| expr_317 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c9e34 | 159 |
| expr_319 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c9e34 | 160 |
| expr_321 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c9e34 | 161 |
| expr_323 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c9e34 | 162 |
| expr_325 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4c9d38 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 2 | 0x4c9d38 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x453b8000, 4) | inferred |
| 3 | 0x4c9d38 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xc53b8000, 4) | inferred |
| 4 | 0x4c9d38 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 5 | 0x4c9d38 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc53b8000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc53b8000, 4) | inferred |
| 6 | 0x4c9d38 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x453b8000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x453b8000, 4) | inferred |
| 7 | 0x4c9d3c | (register, 0x4000, 8) = (ram, 0x3227b0, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x3227b0, 8), (const, 0x40, 8) | inferred |
| 8 | 0x4c9d3c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x19, 4) | inferred |
| 9 | 0x4c9d3c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | inferred |
| 10 | 0x4c9d3c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x19, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x19, 4) | inferred |
| 11 | 0x4c9d3c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x19, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x19, 4) | inferred |
| 12 | 0x4c9d3c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x19, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x19, 4) | inferred |
| 13 | 0x4c9d3c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x19, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x19, 4) | inferred |
| 14 | 0x4c9d3c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x19, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x19, 4) | inferred |
| 15 | 0x4c9d3c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x19, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x19, 4) | inferred |
| 16 | 0x4c9d4c | (ram, 0x32b6b0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x32b6b0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 17 | 0x4c9d4c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1e, 4) | inferred |
| 18 | 0x4c9d4c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4) | inferred |
| 19 | 0x4c9d4c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1e, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1e, 4) | inferred |
| 20 | 0x4c9d4c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1e, 4) | inferred |
| 21 | 0x4c9d4c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1e, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x4c9d4c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x1e, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x1e, 4) | inferred |
| 23 | 0x4c9d4c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x1e, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x1e, 4) | inferred |
| 24 | 0x4c9d4c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x1e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x1e, 4) | inferred |
| 25 | 0x4c9d80 | (ram, 0xa82090, 4) = copy((const, 0x0, 4)) | (ram, 0xa82090, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x4c9d84 | (ram, 0xa82094, 1) = copy((const, 0x0, 1)) | (ram, 0xa82094, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4c9d88 | (ram, 0xa820b8, 4) = copy((const, 0x0, 4)) | (ram, 0xa820b8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4c9d8c | (ram, 0xa82095, 1) = copy((const, 0x0, 1)) | (ram, 0xa82095, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x4c9d90 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 30 | 0x4c9d90 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | inferred |
| 31 | 0x4c9d90 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | inferred |
| 32 | 0x4c9d90 | (ram, 0xa81f70, 8) = indirect((unique, 0x1000009d, 8), (const, 0x40, 4)) | (ram, 0xa81f70, 8) | (unique, 0x1000009d, 8), (const, 0x40, 4) | inferred |
| 33 | 0x4c9d90 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x40, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x40, 4) | inferred |
| 34 | 0x4c9d90 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x40, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x40, 4) | inferred |
| 35 | 0x4c9d90 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x40, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x40, 4) | inferred |
| 36 | 0x4c9d90 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x40, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x40, 4) | inferred |
| 37 | 0x4c9d90 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x40, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x40, 4) | inferred |
| 38 | 0x4c9d90 | (unique, 0x1000009d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x4c9d9c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x71c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x71c0, 8) | inferred |
| 40 | 0x4c9d9c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | inferred |
| 41 | 0x4c9d9c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x44, 4) | inferred |
| 42 | 0x4c9d9c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x44, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x44, 4) | inferred |
| 43 | 0x4c9d9c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x44, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x44, 4) | inferred |
| 44 | 0x4c9d9c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x44, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x44, 4) | inferred |
| 45 | 0x4c9d9c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x44, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x44, 4) | inferred |
| 46 | 0x4c9d9c | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x44, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x44, 4) | inferred |
| 47 | 0x4c9d9c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x44, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x44, 4) | inferred |
| 48 | 0x4c9da0 | *((unique, 0x10000055, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4000, 8) | exact |
| 49 | 0x4c9da0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x46, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x46, 4) | inferred |
| 50 | 0x4c9da0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x46, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x46, 4) | inferred |
| 51 | 0x4c9da0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x46, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x46, 4) | inferred |
| 52 | 0x4c9da0 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x46, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x46, 4) | inferred |
| 53 | 0x4c9da0 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x46, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x46, 4) | inferred |
| 54 | 0x4c9da0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x46, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x46, 4) | inferred |
| 55 | 0x4c9da0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4c9da8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1c7, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1c7, 8) | inferred |
| 57 | 0x4c9da8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x49, 4) | inferred |
| 58 | 0x4c9da8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x49, 4) | inferred |
| 59 | 0x4c9da8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x49, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x49, 4) | inferred |
| 60 | 0x4c9da8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x49, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x49, 4) | inferred |
| 61 | 0x4c9da8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x49, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x49, 4) | inferred |
| 62 | 0x4c9da8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x49, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x49, 4) | inferred |
| 63 | 0x4c9da8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x49, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x49, 4) | inferred |
| 64 | 0x4c9da8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x49, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x49, 4) | inferred |
| 65 | 0x4c9dac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4c9dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x4c9db8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 68 | 0x4c9db8 | *((unique, 0x1000008d, 8)) = (const, 0x1c7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x1c7, 4) | exact |
| 69 | 0x4c9db8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x53, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x53, 4) | inferred |
| 70 | 0x4c9db8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x55, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x55, 4) | inferred |
| 71 | 0x4c9db8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x53, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x53, 4) | inferred |
| 72 | 0x4c9db8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x55, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x55, 4) | inferred |
| 73 | 0x4c9db8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x53, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x53, 4) | inferred |
| 74 | 0x4c9db8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x55, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x55, 4) | inferred |
| 75 | 0x4c9db8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x53, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x53, 4) | inferred |
| 76 | 0x4c9db8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x55, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x55, 4) | inferred |
| 77 | 0x4c9db8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x53, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x53, 4) | inferred |
| 78 | 0x4c9db8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x55, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x55, 4) | inferred |
| 79 | 0x4c9db8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4c9db8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x4c9db8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 82 | 0x4c9db8 | *((unique, 0x10000095, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0xffffffff, 4) | exact |
| 83 | 0x4c9dbc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 84 | 0x4c9dc4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x4c9dc4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 86 | 0x4c9dc4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x5b, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x5b, 4) | inferred |
| 87 | 0x4c9dc4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x5b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x5b, 4) | inferred |
| 88 | 0x4c9dc4 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x5b, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x5b, 4) | inferred |
| 89 | 0x4c9dc4 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x5b, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x5b, 4) | inferred |
| 90 | 0x4c9dc4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5b, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5b, 4) | inferred |
| 91 | 0x4c9dcc | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 92 | 0x4c9dcc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x5f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x5f, 4) | inferred |
| 93 | 0x4c9dcc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x5f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x5f, 4) | inferred |
| 94 | 0x4c9dcc | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x5f, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x5f, 4) | inferred |
| 95 | 0x4c9dcc | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x5f, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x5f, 4) | inferred |
| 96 | 0x4c9dcc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5f, 4) | inferred |
| 97 | 0x4c9dd4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 98 | 0x4c9dd4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x63, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x63, 4) | inferred |
| 99 | 0x4c9dd4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x63, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x63, 4) | inferred |
| 100 | 0x4c9dd4 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x63, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x63, 4) | inferred |
| 101 | 0x4c9dd4 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x63, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x63, 4) | inferred |
| 102 | 0x4c9dd4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x63, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x63, 4) | inferred |
| 103 | 0x4c9dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x4c9dd8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 105 | 0x4c9dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x4c9ddc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 107 | 0x4c9de0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 108 | 0x4c9de0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 109 | 0x4c9de0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x6b, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x6b, 4) | inferred |
| 110 | 0x4c9de0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x6b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x6b, 4) | inferred |
| 111 | 0x4c9de0 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x6b, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x6b, 4) | inferred |
| 112 | 0x4c9de0 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x6b, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x6b, 4) | inferred |
| 113 | 0x4c9de0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x6b, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x6b, 4) | inferred |
| 114 | 0x4c9de4 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 115 | 0x4c9de8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x4c9de8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x4c9de8 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 118 | 0x4c9de8 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 119 | 0x4c9de8 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 120 | 0x4c9de8 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 121 | 0x4c9de8 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 122 | 0x4c9de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4c9dec | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 124 | 0x4c9dec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x4c9df0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 126 | 0x4c9df4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 127 | 0x4c9df4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 128 | 0x4c9df4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x7c, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x7c, 4) | inferred |
| 129 | 0x4c9df4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x7c, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x7c, 4) | inferred |
| 130 | 0x4c9df4 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x7c, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x7c, 4) | inferred |
| 131 | 0x4c9df4 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x7c, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x7c, 4) | inferred |
| 132 | 0x4c9df4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x7c, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x7c, 4) | inferred |
| 133 | 0x4c9df8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x4c9df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 135 | 0x4c9dfc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 136 | 0x4c9dfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x4c9e00 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 138 | 0x4c9e04 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 139 | 0x4c9e04 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 140 | 0x4c9e04 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x8c, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x8c, 4) | inferred |
| 141 | 0x4c9e04 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x8c, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x8c, 4) | inferred |
| 142 | 0x4c9e04 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x8c, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x8c, 4) | inferred |
| 143 | 0x4c9e04 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x8c, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x8c, 4) | inferred |
| 144 | 0x4c9e04 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x8c, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x8c, 4) | inferred |
| 145 | 0x4c9e08 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 146 | 0x4c9e0c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1c7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1c7, 8) | inferred |
| 147 | 0x4c9e10 | if ((register, 0x108, 1)) goto (ram, 0x4c9de8, 1) |  | (ram, 0x4c9de8, 1), (register, 0x108, 1) | inferred |
| 148 | 0x4c9e20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 149 | 0x4c9e20 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xa6, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xa6, 4) | inferred |
| 150 | 0x4c9e20 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xa6, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xa6, 4) | inferred |
| 151 | 0x4c9e20 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xa6, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xa6, 4) | inferred |
| 152 | 0x4c9e20 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0xa6, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0xa6, 4) | inferred |
| 153 | 0x4c9e20 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xa6, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xa6, 4) | inferred |
| 154 | 0x4c9e20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 155 | 0x4c9e28 | (ram, 0xa81f80, 8) = copy((register, 0x4000, 8)) | (ram, 0xa81f80, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x4c9e34 | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x4c9e34 | (ram, 0xa81f70, 8) = copy((ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8) | inferred |
| 158 | 0x4c9e34 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 159 | 0x4c9e34 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 160 | 0x4c9e34 | (ram, 0xa82094, 1) = copy((ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1) | inferred |
| 161 | 0x4c9e34 | (ram, 0xa82095, 1) = copy((ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1) | inferred |
| 162 | 0x4c9e34 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9d1c\n0x4c9de4"]
    BB1["Block 1\n0x4c9de8\n0x4c9e10"]
    BB2["Block 2\n0x4c9e14\n0x4c9e34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9d1c | 0x4c9de4 | 0 | 1 |
| 1 | 0x4c9de8 | 0x4c9e10 | 2 | 2 |
| 2 | 0x4c9e14 | 0x4c9e34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9d1c\n0x4c9de7"]
    BB1["Block 1\n0x4c9de8\n0x4c9e13"]
    BB2["Block 2\n0x4c9e14\n0x4c9e37"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9d1c | 0x4c9de7 | 51 |
| 1 | 0x4c9de8 | 0x4c9e13 | 11 |
| 2 | 0x4c9e14 | 0x4c9e37 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3227b0, 8) |
| call_arg | callee: (ram, 0x32b6b0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    operator_new_callee["operator_new"]
    Init -->|"call"| operator_new_callee
    CQuadTreeNode_callee["CQuadTreeNode"]
    Init -->|"call"| CQuadTreeNode_callee
    operator_new_callee["operator.new"]
    Init -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CEntryExitManager` | `0x3267d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CQuadTreeNode` | `0x3227b0` | `0x4c9d3c` | No | Yes | operator_new |
| `CQuadTreeNode` | `CQuadTreeNode` | `0x32b6b0` | `0x4c9d4c` | No | Yes | CQuadTreeNode |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4c9d90` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4c9d9c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4c9da8` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944498` | — | — | DATA | No | Yes |
| `0x3267dc` | CEntryExitManager::Init | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871b90` | — | — | INDIRECTION | No | Yes |
| `0x8b4c80` | — | — | DATA | No | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

