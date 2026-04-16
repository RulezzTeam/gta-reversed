# Function: `InternalRealloc`

> **Qualified Name:** `CMemoryMgr::InternalRealloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7958` |
| **Signature** | `void * InternalRealloc(void * pMem, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7f7958` .. `0x7f7a63` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:339
DWARF DIE: 12d8d06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7958
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * InternalRealloc(void * pMem, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Realloc @ 0x31dd30 | CMemoryHeap
 * CALLEE: Malloc @ 0x325e10 | CMemoryHeap
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* MemoryMgr.cpp:339
   DWARF DIE: 12d8d06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CMemoryMgr::InternalRealloc(void *pMem,size_t size)

{
  CMemoryHeap *this;
  void *pvVar1;
  float fVar2;
  
                    /* Unresolved local var: void * pNewMem@[???] */
                    /* Begin: inline bool InHeap(void * pAddr, CMemoryHeap * heap)
                       Begin: inline void * GetHeapBase(CMemoryHeap * this) */
                    /* Begin: inline void * GetHeapEnd(CMemoryHeap * this) */
  if ((gScratchPadHeap.m_pHeap <= pMem) && (pMem < gScratchPadHeap.m_pHeapEnd)) {
    this = &gScratchPadHeap;
LAB_007f79e0:
    pvVar1 = CMemoryHeap::Realloc(this,pMem,size);
    return pvVar1;
  }
                    /* Begin: inline bool InHeap(void * pAddr, CMemoryHeap * heap)
                       Begin: inline void * GetHeapBase(CMemoryHeap * this) */
                    /* Begin: inline void * GetHeapEnd(CMemoryHeap * this) */
  if ((pMem < gSmallHeap.m_pHeap) || (gSmallHeap.m_pHeapEnd <= pMem)) {
    if (0x800 < size) {
      this = &gMainHeap;
      goto LAB_007f79e0;
    }
                    /* Begin: inline void * InternalMalloc(size_t size)
                       Unresolved local var: void * pMem@[???] */
    pvVar1 = CMemoryHeap::Malloc(&gSmallHeap,size);
    if (pvVar1 != (void *)0x0) goto LAB_007f7a28;
  }
  else if (size < 0x801) {
    this = &gSmallHeap;
    goto LAB_007f79e0;
  }
  pvVar1 = CMemoryHeap::Malloc(&gMainHeap,size);
  if (pvVar1 == (void *)0x0) {
    return (void *)0x0;
  }
LAB_007f7a28:
                    /* Begin: inline float Min(float v1, float v2) */
  fVar2 = (float)NEON_fminnm((float)size,(float)*(int *)((long)pMem + -0x18));
  memcpy(pvVar1,pMem,(long)fVar2);
                    /* Begin: inline void Free(void * pMem) */
  free(pMem);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7980` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xe28460, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x7f7980` | **CBRANCH** | `` | `(ram, 0x7f799c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f798c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (ram, 0xe28468, 8)` | Unsigned integer less-than (<) |
| 3 | `0x7f798c` | **CBRANCH** | `` | `(ram, 0x7f799c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f7994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xe28460, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f7998` | **BRANCH** | `` | `(ram, 0x7f79e0, 1)` | Unconditional jump to target address |
| 6 | `0x7f79ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (ram, 0xe283e8, 8)` | Unsigned integer less-than (<) |
| 7 | `0x7f79ac` | **CBRANCH** | `` | `(ram, 0x7f79d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f79b8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xe283f0, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x7f79b8` | **CBRANCH** | `` | `(ram, 0x7f79d0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f79c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 8), (const, 0x801, 8)` | Unsigned integer less-than (<) |
| 11 | `0x7f79c0` | **CBRANCH** | `` | `(ram, 0x7f7a10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f79c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xe283e8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f79cc` | **BRANCH** | `` | `(ram, 0x7f79e0, 1)` | Unconditional jump to target address |
| 14 | `0x7f79d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 15 | `0x7f79d4` | **CBRANCH** | `` | `(ram, 0x7f79f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f79dc` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe28370, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f79e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f79f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dd30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 19 | `0x7f79f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x7f79f4` | **INDIRECT** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f79f4` | **COPY** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8)` | Direct copy/assignment of a value |
| 22 | `0x7f79f4` | **INDIRECT** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f79f4` | **COPY** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f79f4` | **INDIRECT** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f79f4` | **COPY** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8)` | Direct copy/assignment of a value |
| 26 | `0x7f79f4` | **INDIRECT** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f79f4` | **COPY** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f7a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x10000062, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x7f7a04` | **INDIRECT** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f7a04` | **INDIRECT** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f7a04` | **INDIRECT** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f7a04` | **INDIRECT** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f7a04` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xe283e8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f7a0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7f7a0c` | **CBRANCH** | `` | `(ram, 0x7f7a28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f7a10` | **MULTIEQUAL** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (ram, 0xe283e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7f7a10` | **MULTIEQUAL** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (ram, 0xe283f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f7a10` | **MULTIEQUAL** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (ram, 0xe28460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f7a10` | **MULTIEQUAL** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (ram, 0xe28468, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f7a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x7f7a1c` | **INDIRECT** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f7a1c` | **INDIRECT** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f7a1c` | **INDIRECT** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f7a1c` | **INDIRECT** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f7a1c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xe28370, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f7a24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x7f7a24` | **CBRANCH** | `` | `(ram, 0x7f7a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7f7a28` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 49 | `0x7f7a28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 50 | `0x7f7a28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f7a28` | **MULTIEQUAL** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (ram, 0xe283e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f7a28` | **MULTIEQUAL** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (ram, 0xe283f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7f7a28` | **MULTIEQUAL** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (ram, 0xe28460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7f7a28` | **MULTIEQUAL** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (ram, 0xe28468, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f7a28` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x7f7a28` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 57 | `0x7f7a2c` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4008, 8)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7f7a2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 59 | `0x7f7a38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 60 | `0x7f7a3c` | **CALLOTHER** | `(unique, 0x1000007b, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x7f7a3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 62 | `0x7f7a40` | **TRUNC** | `(register, 0x4010, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 63 | `0x7f7a44` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 64 | `0x7f7a44` | **INDIRECT** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f7a44` | **INDIRECT** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f7a44` | **INDIRECT** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f7a44` | **INDIRECT** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f7a4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x7f7a4c` | **INDIRECT** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f7a4c` | **INDIRECT** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f7a4c` | **INDIRECT** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f7a4c` | **INDIRECT** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f7a50` | **COPY** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8)` | Direct copy/assignment of a value |
| 74 | `0x7f7a50` | **COPY** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8)` | Direct copy/assignment of a value |
| 75 | `0x7f7a50` | **COPY** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8)` | Direct copy/assignment of a value |
| 76 | `0x7f7a50` | **COPY** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8)` | Direct copy/assignment of a value |
| 77 | `0x7f7a58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 78 | `0x7f7a58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x7f7a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x7f7a60` | **COPY** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8)` | Direct copy/assignment of a value |
| 81 | `0x7f7a60` | **COPY** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8)` | Direct copy/assignment of a value |
| 82 | `0x7f7a60` | **COPY** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8)` | Direct copy/assignment of a value |
| 83 | `0x7f7a60` | **COPY** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8)` | Direct copy/assignment of a value |
| 84 | `0x7f7a60` | **COPY** | `(ram, 0xe283e8, 8)` | `(ram, 0xe283e8, 8)` | Direct copy/assignment of a value |
| 85 | `0x7f7a60` | **COPY** | `(ram, 0xe283f0, 8)` | `(ram, 0xe283f0, 8)` | Direct copy/assignment of a value |
| 86 | `0x7f7a60` | **COPY** | `(ram, 0xe28460, 8)` | `(ram, 0xe28460, 8)` | Direct copy/assignment of a value |
| 87 | `0x7f7a60` | **COPY** | `(ram, 0xe28468, 8)` | `(ram, 0xe28468, 8)` | Direct copy/assignment of a value |
| 88 | `0x7f7a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 156 | 446 | 290 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 234 | 446 | 212 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pvVar1 | (register, 0x40a8, 8) | ? | — | 182 | 446 | 264 |
| fVar2 | (register, 0x5000, 4) | ? | — | 180 | 637 | 457 |
| this | (unique, 0x23700, 8) | ? | — | 64 | 405 | 341 |
| this | (unique, 0x23700, 8) | ? | — | 141 | 405 | 264 |
| this | (register, 0x4000, 8) | ? | — | 86 | 405 | 319 |
| this | (register, 0x4000, 8) | ? | — | 223 | 405 | 182 |
| size | (register, 0x4008, 8) | ? | — | 86 | 234 | 148 |
| pMem | (register, 0x4000, 8) | ? | — | 44 | 635 | 591 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |
| pMem | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |
| this | CMemoryHeap * | (register, 0x4000, 8) |
| this | CMemoryHeap * | (register, 0x4000, 8) |
| pMem | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (register, 0x40a8, 8) | 0x7f7a28 | CALL@0x7f7a44, COPY@0x7f7a58 |
| this | (register, 0x4000, 8) | 0x7f79e0 | CALL@0x7f79f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7958 | — |
| block_1 | BlockNode | B1 | 0x7f7984 | — |
| block_2 | BlockNode | B2 | 0x7f7990 | — |
| block_3 | BlockNode | B3 | 0x7f799c | — |
| block_4 | BlockNode | B4 | 0x7f79b0 | — |
| block_5 | BlockNode | B5 | 0x7f79d0 | — |
| block_6 | BlockNode | B6 | 0x7f79d8 | — |
| block_7 | BlockNode | B7 | 0x7f79f8 | — |
| block_8 | BlockNode | B8 | 0x7f79bc | — |
| block_9 | BlockNode | B9 | 0x7f79c4 | — |
| block_10 | BlockNode | B10 | 0x7f79e0 | — |
| block_11 | BlockNode | B11 | 0x7f7a10 | — |
| block_12 | BlockNode | B12 | 0x7f7a50 | — |
| block_13 | BlockNode | B13 | 0x7f7a28 | — |
| stmt_0 | StmtNode | assignment | 0x7f7980 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (ram, 0xe28460, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f7980 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f799c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f798c | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (ram, 0xe28468, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7f798c | 3 |
| expr_7 | ExprNode | None (ram, 0x7f799c, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7994 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xe28460, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7f7998 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f79e0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f79ac | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (ram, 0xe283e8, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7f79ac | 7 |
| expr_15 | ExprNode | None (ram, 0x7f79d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f79b8 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (ram, 0xe283f0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f79b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f79d0, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f79c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 8), (const, 0x801, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7f79c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7f7a10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f79c8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xe283e8, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f79cc | 13 |
| expr_27 | ExprNode | None (ram, 0x7f79e0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f79d0 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x800, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7f79d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7f79f8, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f79dc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe28370, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f79e0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_36 | StmtNode | call | 0x7f79f4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31dd30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | return | 0x7f79f4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f79f4 | 20 |
| expr_41 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f79f4 | 21 |
| expr_43 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f79f4 | 22 |
| expr_45 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f79f4 | 23 |
| expr_47 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f79f4 | 24 |
| expr_49 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f79f4 | 25 |
| expr_51 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f79f4 | 26 |
| expr_53 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f79f4 | 27 |
| expr_55 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7f7a04 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x10000062, 8), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7a04 | 29 |
| expr_59 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (const, 0xea, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7a04 | 30 |
| expr_61 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (const, 0xea, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7a04 | 31 |
| expr_63 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (const, 0xea, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7a04 | 32 |
| expr_65 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (const, 0xea, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7a04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xe283e8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7a0c | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7f7a0c | 35 |
| expr_71 | ExprNode | None (ram, 0x7f7a28, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7a10 | 36 |
| expr_73 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (ram, 0xe283e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7a10 | 37 |
| expr_75 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (ram, 0xe283f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7a10 | 38 |
| expr_77 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (ram, 0xe28460, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7a10 | 39 |
| expr_79 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (ram, 0xe28468, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7f7a1c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x1000005a, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7a1c | 41 |
| expr_83 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (const, 0x9c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7a1c | 42 |
| expr_85 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (const, 0x9c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7a1c | 43 |
| expr_87 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (const, 0x9c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f7a1c | 44 |
| expr_89 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (const, 0x9c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7a1c | 45 |
| expr_91 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xe28370, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7a24 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7f7a24 | 47 |
| expr_95 | ExprNode | None (ram, 0x7f7a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7a28 | 48 |
| expr_97 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7f7a28 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f7a28 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f7a28 | 51 |
| expr_103 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (ram, 0xe283e8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f7a28 | 52 |
| expr_105 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (ram, 0xe283f0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7a28 | 53 |
| expr_107 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (ram, 0xe28460, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f7a28 | 54 |
| expr_109 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (ram, 0xe28468, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f7a28 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f7a28 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000073, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7a2c | 57 |
| expr_115 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f7a2c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f7a38 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7f7a3c | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x7f7a3c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f7a40 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7f7a44 | 63 |
| expr_127 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_128 | StmtNode | assignment | 0x7f7a44 | 64 |
| expr_129 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (const, 0xb6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f7a44 | 65 |
| expr_131 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (const, 0xb6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f7a44 | 66 |
| expr_133 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (const, 0xb6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7a44 | 67 |
| expr_135 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (const, 0xb6, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7f7a4c | 68 |
| expr_137 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f7a4c | 69 |
| expr_139 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8), (const, 0xb9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7a4c | 70 |
| expr_141 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8), (const, 0xb9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f7a4c | 71 |
| expr_143 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8), (const, 0xb9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f7a4c | 72 |
| expr_145 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8), (const, 0xb9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7a50 | 73 |
| expr_147 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f7a50 | 74 |
| expr_149 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f7a50 | 75 |
| expr_151 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f7a50 | 76 |
| expr_153 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f7a58 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f7a58 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x7f7a60 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f7a60 | 80 |
| expr_161 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f7a60 | 81 |
| expr_163 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f7a60 | 82 |
| expr_165 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f7a60 | 83 |
| expr_167 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f7a60 | 84 |
| expr_169 | ExprNode | (ram, 0xe283e8, 8) (ram, 0xe283e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f7a60 | 85 |
| expr_171 | ExprNode | (ram, 0xe283f0, 8) (ram, 0xe283f0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f7a60 | 86 |
| expr_173 | ExprNode | (ram, 0xe28460, 8) (ram, 0xe28460, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f7a60 | 87 |
| expr_175 | ExprNode | (ram, 0xe28468, 8) (ram, 0xe28468, 8) | — | — |
| stmt_176 | StmtNode | return | 0x7f7a60 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7980 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xe28460, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (ram, 0xe28460, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f7980 | if ((unique, 0x1d00, 1)) goto (ram, 0x7f799c, 1) |  | (ram, 0x7f799c, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7f798c | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (ram, 0xe28468, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (ram, 0xe28468, 8) | inferred |
| 3 | 0x7f798c | if ((unique, 0x2000, 1)) goto (ram, 0x7f799c, 1) |  | (ram, 0x7f799c, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x7f7994 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xe28460, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xe28460, 8) | inferred |
| 5 | 0x7f7998 | branch((ram, 0x7f79e0, 1)) |  | (ram, 0x7f79e0, 1) | inferred |
| 6 | 0x7f79ac | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (ram, 0xe283e8, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (ram, 0xe283e8, 8) | inferred |
| 7 | 0x7f79ac | if ((unique, 0x1d00, 1)) goto (ram, 0x7f79d0, 1) |  | (ram, 0x7f79d0, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x7f79b8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xe283f0, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (ram, 0xe283f0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7f79b8 | if ((unique, 0x2000, 1)) goto (ram, 0x7f79d0, 1) |  | (ram, 0x7f79d0, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x7f79c0 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 8), (const, 0x801, 8)) | (unique, 0x1d00, 1) | (register, 0x4008, 8), (const, 0x801, 8) | inferred |
| 11 | 0x7f79c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7f7a10, 1) |  | (ram, 0x7f7a10, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x7f79c8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xe283e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xe283e8, 8) | inferred |
| 13 | 0x7f79cc | branch((ram, 0x7f79e0, 1)) |  | (ram, 0x7f79e0, 1) | inferred |
| 14 | 0x7f79d0 | (register, 0x105, 1) = int_less((const, 0x800, 8), (register, 0x4008, 8)) | (register, 0x105, 1) | (const, 0x800, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7f79d4 | if ((register, 0x105, 1)) goto (ram, 0x7f79f8, 1) |  | (ram, 0x7f79f8, 1), (register, 0x105, 1) | inferred |
| 16 | 0x7f79dc | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xe28370, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe28370, 8) | inferred |
| 17 | 0x7f79e0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f79f4 | (register, 0x4000, 8) = (ram, 0x31dd30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31dd30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 19 | 0x7f79f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7f79f4 | (ram, 0xe283e8, 8) = indirect((ram, 0xe283e8, 8), (const, 0x56, 4)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (const, 0x56, 4) | inferred |
| 21 | 0x7f79f4 | (ram, 0xe283e8, 8) = copy((ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8) | inferred |
| 22 | 0x7f79f4 | (ram, 0xe283f0, 8) = indirect((ram, 0xe283f0, 8), (const, 0x56, 4)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (const, 0x56, 4) | inferred |
| 23 | 0x7f79f4 | (ram, 0xe283f0, 8) = copy((ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8) | inferred |
| 24 | 0x7f79f4 | (ram, 0xe28460, 8) = indirect((ram, 0xe28460, 8), (const, 0x56, 4)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (const, 0x56, 4) | inferred |
| 25 | 0x7f79f4 | (ram, 0xe28460, 8) = copy((ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8) | inferred |
| 26 | 0x7f79f4 | (ram, 0xe28468, 8) = indirect((ram, 0xe28468, 8), (const, 0x56, 4)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (const, 0x56, 4) | inferred |
| 27 | 0x7f79f4 | (ram, 0xe28468, 8) = copy((ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8) | inferred |
| 28 | 0x7f7a04 | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x10000062, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x7f7a04 | (ram, 0xe283e8, 8) = indirect((ram, 0xe283e8, 8), (const, 0xea, 4)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (const, 0xea, 4) | inferred |
| 30 | 0x7f7a04 | (ram, 0xe283f0, 8) = indirect((ram, 0xe283f0, 8), (const, 0xea, 4)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (const, 0xea, 4) | inferred |
| 31 | 0x7f7a04 | (ram, 0xe28460, 8) = indirect((ram, 0xe28460, 8), (const, 0xea, 4)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (const, 0xea, 4) | inferred |
| 32 | 0x7f7a04 | (ram, 0xe28468, 8) = indirect((ram, 0xe28468, 8), (const, 0xea, 4)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (const, 0xea, 4) | inferred |
| 33 | 0x7f7a04 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xe283e8, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xe283e8, 8) | inferred |
| 34 | 0x7f7a0c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f7a0c | if ((unique, 0x31400, 1)) goto (ram, 0x7f7a28, 1) |  | (ram, 0x7f7a28, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x7f7a10 | (ram, 0xe283e8, 8) = phi((ram, 0xe283e8, 8), (ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (ram, 0xe283e8, 8) | inferred |
| 37 | 0x7f7a10 | (ram, 0xe283f0, 8) = phi((ram, 0xe283f0, 8), (ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (ram, 0xe283f0, 8) | inferred |
| 38 | 0x7f7a10 | (ram, 0xe28460, 8) = phi((ram, 0xe28460, 8), (ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (ram, 0xe28460, 8) | inferred |
| 39 | 0x7f7a10 | (ram, 0xe28468, 8) = phi((ram, 0xe28468, 8), (ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (ram, 0xe28468, 8) | inferred |
| 40 | 0x7f7a1c | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x1000005a, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x7f7a1c | (ram, 0xe283e8, 8) = indirect((ram, 0xe283e8, 8), (const, 0x9c, 4)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (const, 0x9c, 4) | inferred |
| 42 | 0x7f7a1c | (ram, 0xe283f0, 8) = indirect((ram, 0xe283f0, 8), (const, 0x9c, 4)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (const, 0x9c, 4) | inferred |
| 43 | 0x7f7a1c | (ram, 0xe28460, 8) = indirect((ram, 0xe28460, 8), (const, 0x9c, 4)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (const, 0x9c, 4) | inferred |
| 44 | 0x7f7a1c | (ram, 0xe28468, 8) = indirect((ram, 0xe28468, 8), (const, 0x9c, 4)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (const, 0x9c, 4) | inferred |
| 45 | 0x7f7a1c | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28370, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xe28370, 8) | inferred |
| 46 | 0x7f7a24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7f7a24 | if ((unique, 0x31600, 1)) goto (ram, 0x7f7a50, 1) |  | (ram, 0x7f7a50, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x7f7a28 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 49 | 0x7f7a28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 50 | 0x7f7a28 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x7f7a28 | (ram, 0xe283e8, 8) = phi((ram, 0xe283e8, 8), (ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (ram, 0xe283e8, 8) | inferred |
| 52 | 0x7f7a28 | (ram, 0xe283f0, 8) = phi((ram, 0xe283f0, 8), (ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (ram, 0xe283f0, 8) | inferred |
| 53 | 0x7f7a28 | (ram, 0xe28460, 8) = phi((ram, 0xe28460, 8), (ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (ram, 0xe28460, 8) | inferred |
| 54 | 0x7f7a28 | (ram, 0xe28468, 8) = phi((ram, 0xe28468, 8), (ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (ram, 0xe28468, 8) | inferred |
| 55 | 0x7f7a28 | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x7f7a28 | (unique, 0xcb00, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000073, 8) | inferred |
| 57 | 0x7f7a2c | (unique, 0x2b9a00, 9) = int_zext((register, 0x4008, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4008, 8) | inferred |
| 58 | 0x7f7a2c | (register, 0x5020, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5020, 4) | (unique, 0x2b9a00, 9) | inferred |
| 59 | 0x7f7a38 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x7f7a3c | (unique, 0x1000007b, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x1000007b, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7f7a3c | (register, 0x5000, 4) = cast((unique, 0x1000007b, 4)) | (register, 0x5000, 4) | (unique, 0x1000007b, 4) | inferred |
| 62 | 0x7f7a40 | (register, 0x4010, 8) = trunc((register, 0x5000, 4)) | (register, 0x4010, 8) | (register, 0x5000, 4) | inferred |
| 63 | 0x7f7a44 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (... | inferred |
| 64 | 0x7f7a44 | (ram, 0xe283e8, 8) = indirect((ram, 0xe283e8, 8), (const, 0xb6, 4)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (const, 0xb6, 4) | inferred |
| 65 | 0x7f7a44 | (ram, 0xe283f0, 8) = indirect((ram, 0xe283f0, 8), (const, 0xb6, 4)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (const, 0xb6, 4) | inferred |
| 66 | 0x7f7a44 | (ram, 0xe28460, 8) = indirect((ram, 0xe28460, 8), (const, 0xb6, 4)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (const, 0xb6, 4) | inferred |
| 67 | 0x7f7a44 | (ram, 0xe28468, 8) = indirect((ram, 0xe28468, 8), (const, 0xb6, 4)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (const, 0xb6, 4) | inferred |
| 68 | 0x7f7a4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7f7a4c | (ram, 0xe283e8, 8) = indirect((ram, 0xe283e8, 8), (const, 0xb9, 4)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8), (const, 0xb9, 4) | inferred |
| 70 | 0x7f7a4c | (ram, 0xe283f0, 8) = indirect((ram, 0xe283f0, 8), (const, 0xb9, 4)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8), (const, 0xb9, 4) | inferred |
| 71 | 0x7f7a4c | (ram, 0xe28460, 8) = indirect((ram, 0xe28460, 8), (const, 0xb9, 4)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8), (const, 0xb9, 4) | inferred |
| 72 | 0x7f7a4c | (ram, 0xe28468, 8) = indirect((ram, 0xe28468, 8), (const, 0xb9, 4)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8), (const, 0xb9, 4) | inferred |
| 73 | 0x7f7a50 | (ram, 0xe283e8, 8) = copy((ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8) | inferred |
| 74 | 0x7f7a50 | (ram, 0xe283f0, 8) = copy((ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8) | inferred |
| 75 | 0x7f7a50 | (ram, 0xe28460, 8) = copy((ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8) | inferred |
| 76 | 0x7f7a50 | (ram, 0xe28468, 8) = copy((ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8) | inferred |
| 77 | 0x7f7a58 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 78 | 0x7f7a58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x7f7a60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x7f7a60 | (ram, 0xe283e8, 8) = copy((ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8) | inferred |
| 81 | 0x7f7a60 | (ram, 0xe283f0, 8) = copy((ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8) | inferred |
| 82 | 0x7f7a60 | (ram, 0xe28460, 8) = copy((ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8) | inferred |
| 83 | 0x7f7a60 | (ram, 0xe28468, 8) = copy((ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8) | inferred |
| 84 | 0x7f7a60 | (ram, 0xe283e8, 8) = copy((ram, 0xe283e8, 8)) | (ram, 0xe283e8, 8) | (ram, 0xe283e8, 8) | inferred |
| 85 | 0x7f7a60 | (ram, 0xe283f0, 8) = copy((ram, 0xe283f0, 8)) | (ram, 0xe283f0, 8) | (ram, 0xe283f0, 8) | inferred |
| 86 | 0x7f7a60 | (ram, 0xe28460, 8) = copy((ram, 0xe28460, 8)) | (ram, 0xe28460, 8) | (ram, 0xe28460, 8) | inferred |
| 87 | 0x7f7a60 | (ram, 0xe28468, 8) = copy((ram, 0xe28468, 8)) | (ram, 0xe28468, 8) | (ram, 0xe28468, 8) | inferred |
| 88 | 0x7f7a60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7958\n0x7f7980"]
    BB1["Block 1\n0x7f7984\n0x7f798c"]
    BB2["Block 2\n0x7f7990\n0x7f7998"]
    BB3["Block 3\n0x7f799c\n0x7f79ac"]
    BB4["Block 4\n0x7f79b0\n0x7f79b8"]
    BB5["Block 5\n0x7f79d0\n0x7f79d4"]
    BB6["Block 6\n0x7f79d8\n0x7f79dc"]
    BB7["Block 7\n0x7f79f8\n0x7f7a0c"]
    BB8["Block 8\n0x7f79bc\n0x7f79c0"]
    BB9["Block 9\n0x7f79c4\n0x7f79cc"]
    BB10["Block 10\n0x7f79e0\n0x7f79f4"]
    BB11["Block 11\n0x7f7a10\n0x7f7a24"]
    BB12["Block 12\n0x7f7a50\n0x7f7a60"]
    BB13["Block 13\n0x7f7a28\n0x7f7a60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7958 | 0x7f7980 | 0 | 2 |
| 1 | 0x7f7984 | 0x7f798c | 1 | 2 |
| 2 | 0x7f7990 | 0x7f7998 | 1 | 1 |
| 3 | 0x7f799c | 0x7f79ac | 2 | 2 |
| 4 | 0x7f79b0 | 0x7f79b8 | 1 | 2 |
| 5 | 0x7f79d0 | 0x7f79d4 | 2 | 2 |
| 6 | 0x7f79d8 | 0x7f79dc | 1 | 1 |
| 7 | 0x7f79f8 | 0x7f7a0c | 1 | 2 |
| 8 | 0x7f79bc | 0x7f79c0 | 1 | 2 |
| 9 | 0x7f79c4 | 0x7f79cc | 1 | 1 |
| 10 | 0x7f79e0 | 0x7f79f4 | 3 | 0 |
| 11 | 0x7f7a10 | 0x7f7a24 | 2 | 2 |
| 12 | 0x7f7a50 | 0x7f7a60 | 1 | 0 |
| 13 | 0x7f7a28 | 0x7f7a60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7958\n0x7f7983"]
    BB1["Block 1\n0x7f7984\n0x7f798f"]
    BB2["Block 2\n0x7f7990\n0x7f799b"]
    BB3["Block 3\n0x7f799c\n0x7f79af"]
    BB4["Block 4\n0x7f79b0\n0x7f79bb"]
    BB5["Block 5\n0x7f79bc\n0x7f79c3"]
    BB6["Block 6\n0x7f79c4\n0x7f79cf"]
    BB7["Block 7\n0x7f79d0\n0x7f79d7"]
    BB8["Block 8\n0x7f79d8\n0x7f79df"]
    BB9["Block 9\n0x7f79e0\n0x7f79f7"]
    BB10["Block 10\n0x7f79f8\n0x7f7a0f"]
    BB11["Block 11\n0x7f7a10\n0x7f7a27"]
    BB12["Block 12\n0x7f7a28\n0x7f7a4f"]
    BB13["Block 13\n0x7f7a50\n0x7f7a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7958 | 0x7f7983 | 11 |
| 1 | 0x7f7984 | 0x7f798f | 3 |
| 2 | 0x7f7990 | 0x7f799b | 3 |
| 3 | 0x7f799c | 0x7f79af | 5 |
| 4 | 0x7f79b0 | 0x7f79bb | 3 |
| 5 | 0x7f79bc | 0x7f79c3 | 2 |
| 6 | 0x7f79c4 | 0x7f79cf | 3 |
| 7 | 0x7f79d0 | 0x7f79d7 | 2 |
| 8 | 0x7f79d8 | 0x7f79df | 2 |
| 9 | 0x7f79e0 | 0x7f79f7 | 6 |
| 10 | 0x7f79f8 | 0x7f7a0f | 6 |
| 11 | 0x7f7a10 | 0x7f7a27 | 6 |
| 12 | 0x7f7a28 | 0x7f7a4f | 10 |
| 13 | 0x7f7a50 | 0x7f7a63 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |
| 3 | 11 |
| 11 | 12 |
| 3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dd30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325e10, 8) |
| call_arg | callee: (ram, 0x325e10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalRealloc["InternalRealloc"]
    Realloc_callee["Realloc"]
    InternalRealloc -->|"call"| Realloc_callee
    Malloc_callee["Malloc"]
    InternalRealloc -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    InternalRealloc -->|"call"| Malloc_callee
    None_callee[""]
    InternalRealloc -->|"call"| None_callee
    memcpy_callee["memcpy"]
    InternalRealloc -->|"call"| memcpy_callee
    free_callee["free"]
    InternalRealloc -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Realloc` | `CMemoryHeap` | `0x31dd30` | `0x7f79f4` | No | Yes | Realloc |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f7a04` | No | Yes | Malloc |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f7a1c` | No | Yes | Malloc |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f7a3c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f7a44` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7f7a4c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887488` | — | — | INDIRECTION | No | Yes |
| `0x90e778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMemoryMgr::InternalRealloc | CMemoryMgr | WRITE | Yes | Yes |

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

