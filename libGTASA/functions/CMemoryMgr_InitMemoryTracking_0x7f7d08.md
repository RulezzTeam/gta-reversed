# Function: `InitMemoryTracking`

> **Qualified Name:** `CMemoryMgr::InitMemoryTracking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7d08` |
| **Signature** | `void InitMemoryTracking(int32 numIds)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7f7d08` .. `0x7f7e13` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:742
DWARF DIE: 12d93e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7d08
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void InitMemoryTracking(int32 numIds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: int32 * | int32
 * TYPE: long | long
 */

/* MemoryMgr.cpp:742
   DWARF DIE: 12d93e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMemoryMgr::InitMemoryTracking(int32 numIds)

{
  ulong uVar1;
  int32 iVar2;
  int32 *piVar3;
  int32 *piVar4;
  long lVar5;
  ulong uVar6;
  
                    /* Begin: inline void PushMemId(int32 id)
                       Begin: inline void push(CStack<int,_16> * this, int * item) */
  uVar6 = -(ulong)((uint)numIds >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)numIds << 2;
                    /* Begin: inline void * Malloc(size_t size) */
  m_idStack.m_array[m_idStack.m_posn] = m_id;
  lVar5 = (long)m_idStack.m_posn;
  m_idStack.m_posn = m_idStack.m_posn + 1;
  m_idStack.m_array[lVar5 + 1] = 1;
  iVar2 = m_idStack.m_posn;
                    /* Begin: inline void PopMemId(void)
                       Begin: inline int * pop(CStack<int,_16> * this) */
  lVar5 = (long)m_idStack.m_posn;
  m_memUsed = 0;
  piVar3 = malloc(uVar6);
  m_pMemUsedArray = piVar3;
                    /* Begin: inline void * Malloc(size_t size) */
  piVar4 = malloc(uVar6);
  gMainHeap.m_id = m_idStack.m_array[lVar5];
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
                    /* Begin: inline void SetMemId(CMemoryHeap * this, int32 id) */
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 i@[???] */
  gSmallHeap.m_id = gMainHeap.m_id;
  m_idStack.m_posn = iVar2;
  m_id = gMainHeap.m_id;
  m_pBlockArray = piVar4;
  if (0 < numIds) {
    *piVar3 = 0;
    *piVar4 = 0;
    if (numIds != 1) {
      uVar6 = 1;
      do {
        uVar1 = uVar6 + 1;
        m_pMemUsedArray[uVar6] = 0;
        m_pBlockArray[uVar6] = 0;
        uVar6 = uVar1;
      } while ((uint)numIds != uVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7d30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000110, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f7d30` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7f7d34` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 3 | `0x7f7d34` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001e, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7f7d34` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x7f7d34` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 6 | `0x7f7d34` | **INT_OR** | `(register, 0x40a8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x7f7d34` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000114, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7f7d34` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x7f7d3c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe28528, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7f7d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4)` | Store value to memory address |
| 11 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f7d44` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f7d44` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xe284e8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f7d44` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f7d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7f7d48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe28528, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7f7d50` | **INT_ADD** | `(register, 0x4040, 4)` | `(ram, 0xe28528, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x7f7d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(register, 0x4040, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f7d58` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f7d58` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xe284e8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f7d58` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f7d58` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x7f7d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f7d58` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0xe28528, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f7d60` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(ram, 0xe28528, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7f7d68` | **COPY** | `(ram, 0xe284d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f7d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 37 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f7d6c` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f7d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 45 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(unique, 0x100000f8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f7d84` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f7d84` | **COPY** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x7f7d94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x7f7d94` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xe284e8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f7d94` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f7d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f7dbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 58 | `0x7f7dbc` | **CBRANCH** | `` | `(ram, 0x7f7dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f7dbc` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f7dbc` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f7dbc` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f7dbc` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x7f7dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 64 | `0x7f7dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(unique, 0x49a00, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(unique, 0x100000e4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(unique, 0x100000ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(unique, 0x100000f4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f7dc8` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(unique, 0x10000108, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f7dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f7dcc` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f7dd0` | **CBRANCH** | `` | `(ram, 0x7f7dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7f7dd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7f7dd4` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 83 | `0x7f7dd8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 84 | `0x7f7dd8` | **COPY** | `(unique, 0x100000d0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 85 | `0x7f7ddc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (ram, 0xe283e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (ram, 0xe28458, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (ram, 0xe28528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (ram, 0xe2852c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f7ddc` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f7de4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x7f7de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 95 | `0x7f7dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f7dec` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f7dec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28530, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7f7df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f7df4` | **INDIRECT** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f7df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe28540, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7f7df8` | **CBRANCH** | `` | `(ram, 0x7f7ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7f7df8` | **COPY** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe283e0, 4)` | `(unique, 0x49a00, 4), (ram, 0xe283e0, 4), (ram, 0xe283e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe28458, 4)` | `(unique, 0x100000e4, 4), (ram, 0xe28458, 4), (ram, 0xe28458, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4), (ram, 0xe284d8, 4), (ram, 0xe284d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe28528, 4)` | `(unique, 0x100000ec, 4), (ram, 0xe28528, 4), (ram, 0xe28528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe2852c, 4)` | `(unique, 0x100000f4, 4), (ram, 0xe2852c, 4), (ram, 0xe2852c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7f7dfc` | **MULTIEQUAL** | `(ram, 0xe28540, 8)` | `(unique, 0x10000108, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7f7e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x7f7e10` | **COPY** | `(ram, 0xe283e0, 4)` | `(ram, 0xe283e0, 4)` | Direct copy/assignment of a value |
| 124 | `0x7f7e10` | **COPY** | `(ram, 0xe28458, 4)` | `(ram, 0xe28458, 4)` | Direct copy/assignment of a value |
| 125 | `0x7f7e10` | **COPY** | `(ram, 0xe284d8, 4)` | `(ram, 0xe284d8, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f7e10` | **COPY** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4)` | Direct copy/assignment of a value |
| 127 | `0x7f7e10` | **COPY** | `(ram, 0xe2852c, 4)` | `(ram, 0xe2852c, 4)` | Direct copy/assignment of a value |
| 128 | `0x7f7e10` | **COPY** | `(ram, 0xe28530, 8)` | `(ram, 0xe28530, 8)` | Direct copy/assignment of a value |
| 129 | `0x7f7e10` | **COPY** | `(ram, 0xe28540, 8)` | `(ram, 0xe28540, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numIds | (register, 0x4000, 4) | ? | — | 153 | 489 | 336 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 182 | 477 | 295 |
| iVar2 | (unique, 0x100000cc, 4) | ? | — | 475 | 481 | 6 |
| piVar3 | (register, 0x4000, 8) | ? | — | 98 | 484 | 386 |
| piVar4 | (register, 0x4000, 8) | ? | — | 107 | 486 | 379 |
| lVar5 | (register, 0x4040, 8) | ? | — | 71 | 472 | 401 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 91 | 474 | 383 |
| uVar6 | (unique, 0x100000d0, 8) | ? | — | 320 | 476 | 156 |
| uVar6 | (unique, 0x100000d8, 8) | ? | — | 320 | 477 | 157 |
| uVar6 | (register, 0x4050, 8) | ? | — | 182 | 468 | 286 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 55 | 107 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numIds | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 8) | 0x7f7ddc | INT_ADD@0x7f7de4, PTRADD@0x7f7dec, PTRADD@0x7f7df4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7d08 | — |
| block_1 | BlockNode | B1 | 0x7f7dc0 | — |
| block_2 | BlockNode | B2 | 0x7f7dd4 | — |
| block_3 | BlockNode | B3 | 0x7f7ddc | — |
| block_4 | BlockNode | B4 | 0x7f7dfc | — |
| stmt_0 | StmtNode | assignment | 0x7f7d30 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000110, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7d30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000110, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7d34 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7d34 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7d34 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7d34 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7d34 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7d34 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x10000114, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7d34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000114, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7d3c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0xe28528, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7f7d44 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7d44 | 11 |
| expr_23 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7d44 | 12 |
| expr_25 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7d44 | 13 |
| expr_27 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7d44 | 14 |
| expr_29 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7d44 | 15 |
| expr_31 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7d44 | 16 |
| expr_33 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7d44 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xe284e8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7d44 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7d44 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7d48 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (ram, 0xe28528, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7d50 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (ram, 0xe28528, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | store | 0x7f7d58 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7d58 | 23 |
| expr_47 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7d58 | 24 |
| expr_49 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7d58 | 25 |
| expr_51 | ExprNode | (ram, 0xe28528, 4) (register, 0x4040, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7d58 | 26 |
| expr_53 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7d58 | 27 |
| expr_55 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7d58 | 28 |
| expr_57 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7d58 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xe284e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7d58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7d58 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7d58 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7d58 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 4) (ram, 0xe28528, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7d60 | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 8) (ram, 0xe28528, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7d68 | 35 |
| expr_71 | ExprNode | (ram, 0xe284d8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7f7d6c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7d6c | 37 |
| expr_75 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7d6c | 38 |
| expr_77 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7d6c | 39 |
| expr_79 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7d6c | 40 |
| expr_81 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7d6c | 41 |
| expr_83 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7d6c | 42 |
| expr_85 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7d6c | 43 |
| expr_87 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7f7d84 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7d84 | 45 |
| expr_91 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7d84 | 46 |
| expr_93 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f7d84 | 47 |
| expr_95 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0x6b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7d84 | 48 |
| expr_97 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f7d84 | 49 |
| expr_99 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f7d84 | 50 |
| expr_101 | ExprNode | (ram, 0xe28530, 8) (unique, 0x100000f8, 8), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f7d84 | 51 |
| expr_103 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f7d84 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7f7d94 | 53 |
| expr_107 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f7d94 | 54 |
| expr_109 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xe284e8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f7d94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f7d94 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7dbc | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7f7dbc | 58 |
| expr_117 | ExprNode | None (ram, 0x7f7dfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f7dbc | 59 |
| expr_119 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x49a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f7dbc | 60 |
| expr_121 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x100000cc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f7dbc | 61 |
| expr_123 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x49a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f7dbc | 62 |
| expr_125 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f7dc4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7f7dc8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f7dc8 | 65 |
| expr_131 | ExprNode | (ram, 0xe283e0, 4) (unique, 0x49a00, 4), (const, 0xa9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f7dc8 | 66 |
| expr_133 | ExprNode | (ram, 0xe28458, 4) (unique, 0x100000e4, 4), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7dc8 | 67 |
| expr_135 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0xa9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f7dc8 | 68 |
| expr_137 | ExprNode | (ram, 0xe28528, 4) (unique, 0x100000ec, 4), (const, 0xa9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f7dc8 | 69 |
| expr_139 | ExprNode | (ram, 0xe2852c, 4) (unique, 0x100000f4, 4), (const, 0xa9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7dc8 | 70 |
| expr_141 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f7dc8 | 71 |
| expr_143 | ExprNode | (ram, 0xe28540, 8) (unique, 0x10000108, 8), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | store | 0x7f7dcc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7dcc | 73 |
| expr_147 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f7dcc | 74 |
| expr_149 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0xac, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f7dcc | 75 |
| expr_151 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f7dcc | 76 |
| expr_153 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f7dcc | 77 |
| expr_155 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0xac, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f7dcc | 78 |
| expr_157 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0xac, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f7dcc | 79 |
| expr_159 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7f7dd0 | 80 |
| expr_161 | ExprNode | None (ram, 0x7f7dfc, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f7dd4 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x10000118, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f7dd4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000118, 4) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f7dd8 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f7dd8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f7ddc | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f7ddc | 86 |
| expr_173 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (ram, 0xe283e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f7ddc | 87 |
| expr_175 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (ram, 0xe28458, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f7ddc | 88 |
| expr_177 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f7ddc | 89 |
| expr_179 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (ram, 0xe28528, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f7ddc | 90 |
| expr_181 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (ram, 0xe2852c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f7ddc | 91 |
| expr_183 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f7ddc | 92 |
| expr_185 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (ram, 0xe28540, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f7de4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f7de8 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7f7dec | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f7dec | 96 |
| expr_193 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f7dec | 97 |
| expr_195 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f7dec | 98 |
| expr_197 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0xc9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f7dec | 99 |
| expr_199 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0xc9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f7dec | 100 |
| expr_201 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0xc9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f7dec | 101 |
| expr_203 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0xc9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f7dec | 102 |
| expr_205 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0xc9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f7dec | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28530, 8), (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7f7df4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f7df4 | 105 |
| expr_211 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4), (const, 0xd2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f7df4 | 106 |
| expr_213 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4), (const, 0xd2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f7df4 | 107 |
| expr_215 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (const, 0xd2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f7df4 | 108 |
| expr_217 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0xd2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f7df4 | 109 |
| expr_219 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4), (const, 0xd2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f7df4 | 110 |
| expr_221 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (const, 0xd2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f7df4 | 111 |
| expr_223 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8), (const, 0xd2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f7df4 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (ram, 0xe28540, 8), (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7f7df8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7f7ddc, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f7df8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f7dfc | 115 |
| expr_231 | ExprNode | (ram, 0xe283e0, 4) (unique, 0x49a00, 4), (ram, 0xe283e0, 4), (ram, 0xe283e0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f7dfc | 116 |
| expr_233 | ExprNode | (ram, 0xe28458, 4) (unique, 0x100000e4, 4), (ram, 0xe28458, 4), (ram, 0xe2845... | — | — |
| stmt_234 | StmtNode | assignment | 0x7f7dfc | 117 |
| expr_235 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4), (ram, 0xe284d8, 4), (ram, 0xe284d8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f7dfc | 118 |
| expr_237 | ExprNode | (ram, 0xe28528, 4) (unique, 0x100000ec, 4), (ram, 0xe28528, 4), (ram, 0xe2852... | — | — |
| stmt_238 | StmtNode | assignment | 0x7f7dfc | 119 |
| expr_239 | ExprNode | (ram, 0xe2852c, 4) (unique, 0x100000f4, 4), (ram, 0xe2852c, 4), (ram, 0xe2852... | — | — |
| stmt_240 | StmtNode | assignment | 0x7f7dfc | 120 |
| expr_241 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f7dfc | 121 |
| expr_243 | ExprNode | (ram, 0xe28540, 8) (unique, 0x10000108, 8), (ram, 0xe28540, 8), (ram, 0xe2854... | — | — |
| stmt_244 | StmtNode | return | 0x7f7e10 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f7e10 | 123 |
| expr_247 | ExprNode | (ram, 0xe283e0, 4) (ram, 0xe283e0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f7e10 | 124 |
| expr_249 | ExprNode | (ram, 0xe28458, 4) (ram, 0xe28458, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f7e10 | 125 |
| expr_251 | ExprNode | (ram, 0xe284d8, 4) (ram, 0xe284d8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f7e10 | 126 |
| expr_253 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f7e10 | 127 |
| expr_255 | ExprNode | (ram, 0xe2852c, 4) (ram, 0xe2852c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f7e10 | 128 |
| expr_257 | ExprNode | (ram, 0xe28530, 8) (ram, 0xe28530, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f7e10 | 129 |
| expr_259 | ExprNode | (ram, 0xe28540, 8) (ram, 0xe28540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7d30 | (register, 0x4098, 8) = int_zext((unique, 0x10000110, 4)) | (register, 0x4098, 8) | (unique, 0x10000110, 4) | inferred |
| 1 | 0x7f7d30 | (unique, 0x10000110, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000110, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f7d34 | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 3 | 0x7f7d34 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001e, 4) | inferred |
| 4 | 0x7f7d34 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x7f7d34 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 6 | 0x7f7d34 | (register, 0x40a8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40a8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x7f7d34 | (unique, 0x1000001e, 4) = int_right((unique, 0x10000114, 4), (const, 0x1f, 8)) | (unique, 0x1000001e, 4) | (unique, 0x10000114, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x7f7d34 | (unique, 0x10000114, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000114, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x7f7d3c | (register, 0x4048, 8) = int_sext((ram, 0xe28528, 4)) | (register, 0x4048, 8) | (ram, 0xe28528, 4) | inferred |
| 10 | 0x7f7d44 | *((unique, 0xe300, 8)) = (ram, 0xe2852c, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xe2852c, 4) | exact |
| 11 | 0x7f7d44 | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0x44, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0x44, 4) | inferred |
| 12 | 0x7f7d44 | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0x44, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0x44, 4) | inferred |
| 13 | 0x7f7d44 | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x44, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x44, 4) | inferred |
| 14 | 0x7f7d44 | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0x44, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0x44, 4) | inferred |
| 15 | 0x7f7d44 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x44, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x44, 4) | inferred |
| 16 | 0x7f7d44 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x44, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x44, 4) | inferred |
| 17 | 0x7f7d44 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xe284e8, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xe284e8, 8) | inferred |
| 18 | 0x7f7d44 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f7d44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7f7d48 | (register, 0x4040, 8) = int_sext((ram, 0xe28528, 4)) | (register, 0x4040, 8) | (ram, 0xe28528, 4) | inferred |
| 21 | 0x7f7d50 | (register, 0x4040, 4) = (ram, 0xe28528, 4) + (const, 0x1, 4) | (register, 0x4040, 4) | (ram, 0xe28528, 4), (const, 0x1, 4) | exact |
| 22 | 0x7f7d58 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 23 | 0x7f7d58 | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0x57, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0x57, 4) | inferred |
| 24 | 0x7f7d58 | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0x57, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0x57, 4) | inferred |
| 25 | 0x7f7d58 | (ram, 0xe28528, 4) = indirect((register, 0x4040, 4), (const, 0x57, 4)) | (ram, 0xe28528, 4) | (register, 0x4040, 4), (const, 0x57, 4) | inferred |
| 26 | 0x7f7d58 | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0x57, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0x57, 4) | inferred |
| 27 | 0x7f7d58 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x57, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x57, 4) | inferred |
| 28 | 0x7f7d58 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x57, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x57, 4) | inferred |
| 29 | 0x7f7d58 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xe284e8, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xe284e8, 8) | inferred |
| 30 | 0x7f7d58 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f7d58 | (unique, 0x100000b4, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 32 | 0x7f7d58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7f7d58 | (unique, 0x100000cc, 4) = copy((ram, 0xe28528, 4)) | (unique, 0x100000cc, 4) | (ram, 0xe28528, 4) | inferred |
| 34 | 0x7f7d60 | (register, 0x40c8, 8) = int_sext((ram, 0xe28528, 4)) | (register, 0x40c8, 8) | (ram, 0xe28528, 4) | inferred |
| 35 | 0x7f7d68 | (ram, 0xe284d8, 4) = copy((const, 0x0, 4)) | (ram, 0xe284d8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7f7d6c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 37 | 0x7f7d6c | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0x62, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0x62, 4) | inferred |
| 38 | 0x7f7d6c | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0x62, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0x62, 4) | inferred |
| 39 | 0x7f7d6c | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x62, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x62, 4) | inferred |
| 40 | 0x7f7d6c | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x62, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x62, 4) | inferred |
| 41 | 0x7f7d6c | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0x62, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0x62, 4) | inferred |
| 42 | 0x7f7d6c | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0x62, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0x62, 4) | inferred |
| 43 | 0x7f7d6c | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x62, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x62, 4) | inferred |
| 44 | 0x7f7d84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x7f7d84 | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0x6b, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0x6b, 4) | inferred |
| 46 | 0x7f7d84 | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0x6b, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0x6b, 4) | inferred |
| 47 | 0x7f7d84 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0x6b, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0x6b, 4) | inferred |
| 48 | 0x7f7d84 | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x6b, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x6b, 4) | inferred |
| 49 | 0x7f7d84 | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0x6b, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0x6b, 4) | inferred |
| 50 | 0x7f7d84 | (ram, 0xe28530, 8) = indirect((unique, 0x100000f8, 8), (const, 0x6b, 4)) | (ram, 0xe28530, 8) | (unique, 0x100000f8, 8), (const, 0x6b, 4) | inferred |
| 51 | 0x7f7d84 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0x6b, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0x6b, 4) | inferred |
| 52 | 0x7f7d84 | (unique, 0x100000f8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x7f7d94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x7f7d94 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xe284e8, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xe284e8, 8) | inferred |
| 55 | 0x7f7d94 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f7d94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7f7dbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x7f7dbc | if ((unique, 0x2400, 1)) goto (ram, 0x7f7dfc, 1) |  | (ram, 0x7f7dfc, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x7f7dbc | (unique, 0x100000e4, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100000e4, 4) | (unique, 0x49a00, 4) | inferred |
| 60 | 0x7f7dbc | (unique, 0x100000ec, 4) = copy((unique, 0x100000cc, 4)) | (unique, 0x100000ec, 4) | (unique, 0x100000cc, 4) | inferred |
| 61 | 0x7f7dbc | (unique, 0x100000f4, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x49a00, 4) | inferred |
| 62 | 0x7f7dbc | (unique, 0x10000108, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x7f7dc4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 64 | 0x7f7dc8 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 65 | 0x7f7dc8 | (ram, 0xe283e0, 4) = indirect((unique, 0x49a00, 4), (const, 0xa9, 4)) | (ram, 0xe283e0, 4) | (unique, 0x49a00, 4), (const, 0xa9, 4) | inferred |
| 66 | 0x7f7dc8 | (ram, 0xe28458, 4) = indirect((unique, 0x100000e4, 4), (const, 0xa9, 4)) | (ram, 0xe28458, 4) | (unique, 0x100000e4, 4), (const, 0xa9, 4) | inferred |
| 67 | 0x7f7dc8 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0xa9, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0xa9, 4) | inferred |
| 68 | 0x7f7dc8 | (ram, 0xe28528, 4) = indirect((unique, 0x100000ec, 4), (const, 0xa9, 4)) | (ram, 0xe28528, 4) | (unique, 0x100000ec, 4), (const, 0xa9, 4) | inferred |
| 69 | 0x7f7dc8 | (ram, 0xe2852c, 4) = indirect((unique, 0x100000f4, 4), (const, 0xa9, 4)) | (ram, 0xe2852c, 4) | (unique, 0x100000f4, 4), (const, 0xa9, 4) | inferred |
| 70 | 0x7f7dc8 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0xa9, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0xa9, 4) | inferred |
| 71 | 0x7f7dc8 | (ram, 0xe28540, 8) = indirect((unique, 0x10000108, 8), (const, 0xa9, 4)) | (ram, 0xe28540, 8) | (unique, 0x10000108, 8), (const, 0xa9, 4) | inferred |
| 72 | 0x7f7dcc | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 73 | 0x7f7dcc | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0xac, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0xac, 4) | inferred |
| 74 | 0x7f7dcc | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0xac, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0xac, 4) | inferred |
| 75 | 0x7f7dcc | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0xac, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0xac, 4) | inferred |
| 76 | 0x7f7dcc | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0xac, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0xac, 4) | inferred |
| 77 | 0x7f7dcc | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0xac, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0xac, 4) | inferred |
| 78 | 0x7f7dcc | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0xac, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0xac, 4) | inferred |
| 79 | 0x7f7dcc | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0xac, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0xac, 4) | inferred |
| 80 | 0x7f7dd0 | if ((register, 0x108, 1)) goto (ram, 0x7f7dfc, 1) |  | (ram, 0x7f7dfc, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7f7dd4 | (register, 0x4048, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4048, 8) | (unique, 0x10000118, 4) | inferred |
| 82 | 0x7f7dd4 | (unique, 0x10000118, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000118, 4) | (register, 0x4000, 4) | inferred |
| 83 | 0x7f7dd8 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 84 | 0x7f7dd8 | (unique, 0x100000d0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000d0, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x7f7ddc | (register, 0x4050, 8) = phi((unique, 0x100000d0, 8), (unique, 0x100000d8, 8)) | (register, 0x4050, 8) | (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | inferred |
| 86 | 0x7f7ddc | (ram, 0xe283e0, 4) = phi((ram, 0xe283e0, 4), (ram, 0xe283e0, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (ram, 0xe283e0, 4) | inferred |
| 87 | 0x7f7ddc | (ram, 0xe28458, 4) = phi((ram, 0xe28458, 4), (ram, 0xe28458, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (ram, 0xe28458, 4) | inferred |
| 88 | 0x7f7ddc | (ram, 0xe284d8, 4) = phi((ram, 0xe284d8, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (ram, 0xe284d8, 4) | inferred |
| 89 | 0x7f7ddc | (ram, 0xe28528, 4) = phi((ram, 0xe28528, 4), (ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (ram, 0xe28528, 4) | inferred |
| 90 | 0x7f7ddc | (ram, 0xe2852c, 4) = phi((ram, 0xe2852c, 4), (ram, 0xe2852c, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (ram, 0xe2852c, 4) | inferred |
| 91 | 0x7f7ddc | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 92 | 0x7f7ddc | (ram, 0xe28540, 8) = phi((ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |
| 93 | 0x7f7de4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 94 | 0x7f7de8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x7f7dec | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 96 | 0x7f7dec | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0xc9, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x7f7dec | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0xc9, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0xc9, 4) | inferred |
| 98 | 0x7f7dec | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0xc9, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0xc9, 4) | inferred |
| 99 | 0x7f7dec | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0xc9, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0xc9, 4) | inferred |
| 100 | 0x7f7dec | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0xc9, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0xc9, 4) | inferred |
| 101 | 0x7f7dec | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0xc9, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0xc9, 4) | inferred |
| 102 | 0x7f7dec | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0xc9, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0xc9, 4) | inferred |
| 103 | 0x7f7dec | (unique, 0xe300, 8) = ptradd((ram, 0xe28530, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28530, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7f7df4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 105 | 0x7f7df4 | (ram, 0xe283e0, 4) = indirect((ram, 0xe283e0, 4), (const, 0xd2, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4), (const, 0xd2, 4) | inferred |
| 106 | 0x7f7df4 | (ram, 0xe28458, 4) = indirect((ram, 0xe28458, 4), (const, 0xd2, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4), (const, 0xd2, 4) | inferred |
| 107 | 0x7f7df4 | (ram, 0xe284d8, 4) = indirect((ram, 0xe284d8, 4), (const, 0xd2, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (const, 0xd2, 4) | inferred |
| 108 | 0x7f7df4 | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0xd2, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0xd2, 4) | inferred |
| 109 | 0x7f7df4 | (ram, 0xe2852c, 4) = indirect((ram, 0xe2852c, 4), (const, 0xd2, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4), (const, 0xd2, 4) | inferred |
| 110 | 0x7f7df4 | (ram, 0xe28530, 8) = indirect((ram, 0xe28530, 8), (const, 0xd2, 4)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (const, 0xd2, 4) | inferred |
| 111 | 0x7f7df4 | (ram, 0xe28540, 8) = indirect((ram, 0xe28540, 8), (const, 0xd2, 4)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8), (const, 0xd2, 4) | inferred |
| 112 | 0x7f7df4 | (unique, 0xe300, 8) = ptradd((ram, 0xe28540, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xe28540, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7f7df8 | if ((register, 0x108, 1)) goto (ram, 0x7f7ddc, 1) |  | (ram, 0x7f7ddc, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7f7df8 | (unique, 0x100000d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x7f7dfc | (ram, 0xe283e0, 4) = phi((unique, 0x49a00, 4), (ram, 0xe283e0, 4), (ram, 0xe283e0, 4)) | (ram, 0xe283e0, 4) | (unique, 0x49a00, 4), (ram, 0xe283e0, 4), (ram, 0xe283e0, 4) | inferred |
| 116 | 0x7f7dfc | (ram, 0xe28458, 4) = phi((unique, 0x100000e4, 4), (ram, 0xe28458, 4), (ram, 0xe28458, 4)) | (ram, 0xe28458, 4) | (unique, 0x100000e4, 4), (ram, 0xe28458, 4), (ram, 0xe28458, 4) | inferred |
| 117 | 0x7f7dfc | (ram, 0xe284d8, 4) = phi((ram, 0xe284d8, 4), (ram, 0xe284d8, 4), (ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4), (ram, 0xe284d8, 4), (ram, 0xe284d8, 4) | inferred |
| 118 | 0x7f7dfc | (ram, 0xe28528, 4) = phi((unique, 0x100000ec, 4), (ram, 0xe28528, 4), (ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (unique, 0x100000ec, 4), (ram, 0xe28528, 4), (ram, 0xe28528, 4) | inferred |
| 119 | 0x7f7dfc | (ram, 0xe2852c, 4) = phi((unique, 0x100000f4, 4), (ram, 0xe2852c, 4), (ram, 0xe2852c, 4)) | (ram, 0xe2852c, 4) | (unique, 0x100000f4, 4), (ram, 0xe2852c, 4), (ram, 0xe2852c, 4) | inferred |
| 120 | 0x7f7dfc | (ram, 0xe28530, 8) = phi((ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8), (ram, 0xe28530, 8), (ram, 0xe28530, 8) | inferred |
| 121 | 0x7f7dfc | (ram, 0xe28540, 8) = phi((unique, 0x10000108, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (unique, 0x10000108, 8), (ram, 0xe28540, 8), (ram, 0xe28540, 8) | inferred |
| 122 | 0x7f7e10 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x7f7e10 | (ram, 0xe283e0, 4) = copy((ram, 0xe283e0, 4)) | (ram, 0xe283e0, 4) | (ram, 0xe283e0, 4) | inferred |
| 124 | 0x7f7e10 | (ram, 0xe28458, 4) = copy((ram, 0xe28458, 4)) | (ram, 0xe28458, 4) | (ram, 0xe28458, 4) | inferred |
| 125 | 0x7f7e10 | (ram, 0xe284d8, 4) = copy((ram, 0xe284d8, 4)) | (ram, 0xe284d8, 4) | (ram, 0xe284d8, 4) | inferred |
| 126 | 0x7f7e10 | (ram, 0xe28528, 4) = copy((ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4) | inferred |
| 127 | 0x7f7e10 | (ram, 0xe2852c, 4) = copy((ram, 0xe2852c, 4)) | (ram, 0xe2852c, 4) | (ram, 0xe2852c, 4) | inferred |
| 128 | 0x7f7e10 | (ram, 0xe28530, 8) = copy((ram, 0xe28530, 8)) | (ram, 0xe28530, 8) | (ram, 0xe28530, 8) | inferred |
| 129 | 0x7f7e10 | (ram, 0xe28540, 8) = copy((ram, 0xe28540, 8)) | (ram, 0xe28540, 8) | (ram, 0xe28540, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7d08\n0x7f7dbc"]
    BB1["Block 1\n0x7f7dc0\n0x7f7dd0"]
    BB2["Block 2\n0x7f7dd4\n0x7f7dd8"]
    BB3["Block 3\n0x7f7ddc\n0x7f7df8"]
    BB4["Block 4\n0x7f7dfc\n0x7f7e10"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7d08 | 0x7f7dbc | 0 | 2 |
| 1 | 0x7f7dc0 | 0x7f7dd0 | 1 | 2 |
| 2 | 0x7f7dd4 | 0x7f7dd8 | 1 | 1 |
| 3 | 0x7f7ddc | 0x7f7df8 | 2 | 2 |
| 4 | 0x7f7dfc | 0x7f7e10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7d08\n0x7f7dbf"]
    BB1["Block 1\n0x7f7dc0\n0x7f7dd3"]
    BB2["Block 2\n0x7f7dd4\n0x7f7ddb"]
    BB3["Block 3\n0x7f7ddc\n0x7f7dfb"]
    BB4["Block 4\n0x7f7dfc\n0x7f7e13"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7d08 | 0x7f7dbf | 46 |
| 1 | 0x7f7dc0 | 0x7f7dd3 | 5 |
| 2 | 0x7f7dd4 | 0x7f7ddb | 2 |
| 3 | 0x7f7ddc | 0x7f7dfb | 8 |
| 4 | 0x7f7dfc | 0x7f7e13 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numIds | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitMemoryTracking["InitMemoryTracking"]
    malloc_callee["malloc"]
    InitMemoryTracking -->|"call"| malloc_callee
    malloc_callee["malloc"]
    InitMemoryTracking -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7f7d6c` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7f7d84` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887520` | — | — | INDIRECTION | No | Yes |
| `0x90e968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMemoryMgr::InitMemoryTracking | CMemoryMgr | WRITE | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

