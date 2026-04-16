# Function: `RegisterBestPosition`

> **Qualified Name:** `CStats::RegisterBestPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb66c` |
| **Signature** | `void RegisterBestPosition(Int32 StatIndex, Int32 NewPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5fb66c` .. `0x5fb73f` |

## Function Metadata

**Comment:**

Stats.cpp:493
DWARF DIE: a983d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb66c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void RegisterBestPosition(Int32 StatIndex, Int32 NewPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:493
   DWARF DIE: a983d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::RegisterBestPosition(Int32 StatIndex,Int32 NewPosition)

{
  uint uVar1;
  RwReal *pRVar2;
  RwReal RVar3;
  float fVar4;
  
  uVar1 = StatIndex & 0xffff;
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if (uVar1 < 0x52) {
    fVar4 = StatTypesFloat[uVar1];
  }
  else {
    fVar4 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar1];
  }
  if (fVar4 == 0.0) {
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
    if ((StatIndex & 0xffffU) < 0x52) {
      StatTypesFloat[uVar1] = (float)NewPosition;
      CheckForStatsMessage(false);
      return;
    }
    RVar3 = (RwReal)(int)(short)NewPosition;
    pRVar2 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + uVar1;
  }
  else {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if ((StatIndex & 0xffffU) < 0x52) {
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar4 = (float)NEON_fminnm(StatTypesFloat[uVar1],(float)NewPosition);
      StatTypesFloat[uVar1] = fVar4;
      CheckForStatsMessage(false);
      return;
    }
    pRVar2 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + uVar1;
    fVar4 = (float)NEON_fminnm((float)(int)*pRVar2,(float)NewPosition);
    RVar3 = (RwReal)(int)fVar4;
  }
  *pRVar2 = RVar3;
  CheckForStatsMessage(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb66c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5fb66c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5fb674` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5fb674` | **CBRANCH** | `` | `(ram, 0x5fb688, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5fb680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 11 | `0x5fb680` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5fb680` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5fb684` | **BRANCH** | `` | `(ram, 0x5fb6a0, 1)` | Unconditional jump to target address |
| 14 | `0x5fb694` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5fb694` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5fb694` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5fb694` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5fb694` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fb694` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5fb694` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5fb698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 22 | `0x5fb69c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001ed, 4)` | P-code operation |
| 23 | `0x5fb69c` | **CAST** | `(unique, 0x100001ed, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 24 | `0x5fb6a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 25 | `0x5fb6a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5fb6a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 27 | `0x5fb6a8` | **CBRANCH** | `` | `(ram, 0x5fb6d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fb6b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 29 | `0x5fb6b0` | **CBRANCH** | `` | `(ram, 0x5fb6f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5fb6c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 31 | `0x5fb6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 32 | `0x5fb6c8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5fb6c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5fb6cc` | **CALLOTHER** | `(unique, 0x100001f5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x5fb6cc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| 36 | `0x5fb6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x5fb6d0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fb6d0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5fb6d4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 40 | `0x5fb6d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5fb6dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 42 | `0x5fb6dc` | **CBRANCH** | `` | `(ram, 0x5fb720, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5fb6e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 44 | `0x5fb6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x5fb6f0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5fb6f0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5fb6f4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 48 | `0x5fb6f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5fb700` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 50 | `0x5fb708` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5fb708` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5fb708` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5fb708` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5fb708` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5fb708` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5fb708` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5fb70c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x5fb710` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001f9, 4)` | P-code operation |
| 59 | `0x5fb710` | **CAST** | `(unique, 0x100001f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 60 | `0x5fb714` | **CALLOTHER** | `(unique, 0x100001fd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x5fb714` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| 62 | `0x5fb718` | **TRUNC** | `(unique, 0x10000201, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 63 | `0x5fb718` | **CAST** | `(register, 0x4048, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| 64 | `0x5fb71c` | **BRANCH** | `` | `(ram, 0x5fb734, 1)` | Unconditional jump to target address |
| 65 | `0x5fb728` | **INT_SEXT** | `(unique, 0x100001f1, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5fb728` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x5fb728` | **CAST** | `(unique, 0x7cb00, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| 68 | `0x5fb730` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5fb730` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5fb730` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5fb730` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5fb730` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5fb730` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5fb730` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5fb734` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5fb734` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5fb738` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 78 | `0x5fb73c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x5fb73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewPosition | (register, 0x4008, 4) | ? | — | 59 | 205 | 146 |
| RVar3 | (unique, 0x7cb00, 4) | ? | — | 355 | 423 | 68 |
| RVar3 | (register, 0x4048, 4) | ? | — | 114 | 355 | 241 |
| RVar3 | (register, 0x4048, 4) | ? | — | 355 | 427 | 72 |
| fVar4 | (register, 0x5000, 4) | ? | — | 298 | 345 | 47 |
| fVar4 | (register, 0x5000, 4) | ? | — | 20 | 298 | 278 |
| fVar4 | (register, 0x5000, 4) | ? | — | 178 | 298 | 120 |
| fVar4 | (register, 0x5000, 4) | ? | — | 76 | 424 | 348 |
| fVar4 | (register, 0x5000, 4) | ? | — | 108 | 426 | 318 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 0 | 421 | 421 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 114 | 273 | 159 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 97 | 413 | 316 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 273 | 414 | 141 |
| StatIndex | (register, 0x4000, 4) | ? | — | 0 | 26 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPosition | typedef Int32 sdword | 1 |
| StatIndex | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4048, 4) | 0x5fb734 | STORE@0x5fb738 |
| fVar4 | (register, 0x5000, 4) | 0x5fb6a0 | FLOAT_EQUAL@0x5fb6a4 |
| pRVar2 | (register, 0x4040, 8) | 0x5fb734 | STORE@0x5fb738 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb66c | — |
| block_1 | BlockNode | B1 | 0x5fb688 | — |
| block_2 | BlockNode | B2 | 0x5fb678 | — |
| block_3 | BlockNode | B3 | 0x5fb6a0 | — |
| block_4 | BlockNode | B4 | 0x5fb6d8 | — |
| block_5 | BlockNode | B5 | 0x5fb6e0 | — |
| block_6 | BlockNode | B6 | 0x5fb720 | — |
| block_7 | BlockNode | B7 | 0x5fb6ac | — |
| block_8 | BlockNode | B8 | 0x5fb6b4 | — |
| block_9 | BlockNode | B9 | 0x5fb6f8 | — |
| block_10 | BlockNode | B10 | 0x5fb734 | — |
| stmt_0 | StmtNode | assignment | 0x5fb66c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb66c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb66c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb66c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb66c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb66c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb66c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb66c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb674 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5fb674 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fb688, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5fb680 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb680 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb680 | 12 |
| expr_25 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_26 | StmtNode | branch | 0x5fb684 | 13 |
| expr_27 | ExprNode | None (ram, 0x5fb6a0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb694 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb694 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb694 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x180, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb694 | 17 |
| expr_35 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb694 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb694 | 19 |
| expr_39 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb694 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000195, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | load | 0x5fb698 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb69c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ed, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb69c | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb6a0 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb6a0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb6a4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5fb6a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5fb6d8, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb6b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5fb6b0 | 29 |
| expr_59 | ExprNode | None (ram, 0x5fb6f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb6c0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5fb6c8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fb6c8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb6c8 | 33 |
| expr_67 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | call | 0x5fb6cc | 34 |
| expr_69 | ExprNode | (unique, 0x100001f5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb6cc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f5, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5fb6d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fb6d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb6d0 | 38 |
| expr_77 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_78 | StmtNode | call | 0x5fb6d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x5fb6d4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb6dc | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5fb6dc | 42 |
| expr_85 | ExprNode | None (ram, 0x5fb720, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb6e8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5fb6f0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb6f0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_94 | StmtNode | call | 0x5fb6f4 | 47 |
| expr_95 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5fb6f4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fb700 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fb708 | 50 |
| expr_101 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fb708 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb708 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x180, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fb708 | 53 |
| expr_107 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x5fb708 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fb708 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb708 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ad, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | load | 0x5fb70c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fb710 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb710 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f9, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5fb714 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fd, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x5fb714 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x100001fd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fb718 | 62 |
| expr_125 | ExprNode | (unique, 0x10000201, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fb718 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x10000201, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5fb71c | 64 |
| expr_129 | ExprNode | None (ram, 0x5fb734, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fb728 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x7c800, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fb728 | 66 |
| expr_133 | ExprNode | (unique, 0x7c800, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb728 | 67 |
| expr_135 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100001f1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fb730 | 68 |
| expr_137 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fb730 | 69 |
| expr_139 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_140 | StmtNode | assignment | 0x5fb730 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x180, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fb730 | 71 |
| expr_143 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x5fb730 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fb730 | 73 |
| expr_147 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fb730 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c5, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x5fb734 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fb734 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x5fb738 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | call | 0x5fb73c | 78 |
| expr_157 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | return | 0x5fb73c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb66c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 1 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x5fb66c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x5fb674 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 9 | 0x5fb674 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb688, 1) |  | (ram, 0x5fb688, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x5fb680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 11 | 0x5fb680 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 12 | 0x5fb680 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5fb684 | branch((ram, 0x5fb6a0, 1)) |  | (ram, 0x5fb6a0, 1) | inferred |
| 14 | 0x5fb694 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 15 | 0x5fb694 | (unique, 0x100000d5, 8) = ptradd((unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 16 | 0x5fb694 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x180, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x180, 8) | inferred |
| 17 | 0x5fb694 | (unique, 0x10000135, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5fb694 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5fb694 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5fb694 | (register, 0x4048, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5fb698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 22 | 0x5fb69c | (register, 0x5000, 4) = int2float((unique, 0x100001ed, 4)) | (register, 0x5000, 4) | (unique, 0x100001ed, 4) | inferred |
| 23 | 0x5fb69c | (unique, 0x100001ed, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001ed, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x5fb6a0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 25 | 0x5fb6a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5fb6a4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5fb6a8 | if ((register, 0x101, 1)) goto (ram, 0x5fb6d8, 1) |  | (ram, 0x5fb6d8, 1), (register, 0x101, 1) | inferred |
| 28 | 0x5fb6b0 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 29 | 0x5fb6b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb6f8, 1) |  | (ram, 0x5fb6f8, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x5fb6c0 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 31 | 0x5fb6c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 32 | 0x5fb6c8 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 33 | 0x5fb6c8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5fb6cc | (unique, 0x100001f5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001f5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5fb6cc | (register, 0x5000, 4) = cast((unique, 0x100001f5, 4)) | (register, 0x5000, 4) | (unique, 0x100001f5, 4) | inferred |
| 36 | 0x5fb6d0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 37 | 0x5fb6d0 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 38 | 0x5fb6d0 | (unique, 0x284300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5fb6d4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 40 | 0x5fb6d4 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5fb6dc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 42 | 0x5fb6dc | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb720, 1) |  | (ram, 0x5fb720, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x5fb6e8 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 44 | 0x5fb6f0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 45 | 0x5fb6f0 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 46 | 0x5fb6f0 | (unique, 0x284300, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5fb6f4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 48 | 0x5fb6f4 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5fb700 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x5fb708 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 51 | 0x5fb708 | (unique, 0x100000f5, 8) = ptradd((unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 52 | 0x5fb708 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x180, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x180, 8) | inferred |
| 53 | 0x5fb708 | (unique, 0x10000155, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 54 | 0x5fb708 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5fb708 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5fb708 | (register, 0x4040, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5fb70c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x5fb710 | (register, 0x5000, 4) = int2float((unique, 0x100001f9, 4)) | (register, 0x5000, 4) | (unique, 0x100001f9, 4) | inferred |
| 59 | 0x5fb710 | (unique, 0x100001f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001f9, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x5fb714 | (unique, 0x100001fd, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001fd, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x5fb714 | (register, 0x5000, 4) = cast((unique, 0x100001fd, 4)) | (register, 0x5000, 4) | (unique, 0x100001fd, 4) | inferred |
| 62 | 0x5fb718 | (unique, 0x10000201, 4) = trunc((register, 0x5000, 4)) | (unique, 0x10000201, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x5fb718 | (register, 0x4048, 4) = cast((unique, 0x10000201, 4)) | (register, 0x4048, 4) | (unique, 0x10000201, 4) | inferred |
| 64 | 0x5fb71c | branch((ram, 0x5fb734, 1)) |  | (ram, 0x5fb734, 1) | inferred |
| 65 | 0x5fb728 | (unique, 0x100001f1, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x100001f1, 4) | (unique, 0x7c800, 2) | inferred |
| 66 | 0x5fb728 | (unique, 0x7c800, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5fb728 | (unique, 0x7cb00, 4) = cast((unique, 0x100001f1, 4)) | (unique, 0x7cb00, 4) | (unique, 0x100001f1, 4) | inferred |
| 68 | 0x5fb730 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 69 | 0x5fb730 | (unique, 0x10000115, 8) = ptradd((unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 70 | 0x5fb730 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x180, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x180, 8) | inferred |
| 71 | 0x5fb730 | (unique, 0x10000175, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 72 | 0x5fb730 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5fb730 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5fb730 | (register, 0x4040, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5fb734 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x5fb734 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 77 | 0x5fb738 | *((register, 0x4040, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | exact |
| 78 | 0x5fb73c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 79 | 0x5fb73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb66c\n0x5fb674"]
    BB1["Block 1\n0x5fb688\n0x5fb69c"]
    BB2["Block 2\n0x5fb678\n0x5fb684"]
    BB3["Block 3\n0x5fb6a0\n0x5fb6a8"]
    BB4["Block 4\n0x5fb6d8\n0x5fb6dc"]
    BB5["Block 5\n0x5fb6e0\n0x5fb6f4"]
    BB6["Block 6\n0x5fb720\n0x5fb730"]
    BB7["Block 7\n0x5fb6ac\n0x5fb6b0"]
    BB8["Block 8\n0x5fb6b4\n0x5fb6d4"]
    BB9["Block 9\n0x5fb6f8\n0x5fb71c"]
    BB10["Block 10\n0x5fb734\n0x5fb73c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb66c | 0x5fb674 | 0 | 2 |
| 1 | 0x5fb688 | 0x5fb69c | 1 | 1 |
| 2 | 0x5fb678 | 0x5fb684 | 1 | 1 |
| 3 | 0x5fb6a0 | 0x5fb6a8 | 2 | 2 |
| 4 | 0x5fb6d8 | 0x5fb6dc | 1 | 2 |
| 5 | 0x5fb6e0 | 0x5fb6f4 | 1 | 0 |
| 6 | 0x5fb720 | 0x5fb730 | 1 | 1 |
| 7 | 0x5fb6ac | 0x5fb6b0 | 1 | 2 |
| 8 | 0x5fb6b4 | 0x5fb6d4 | 1 | 0 |
| 9 | 0x5fb6f8 | 0x5fb71c | 1 | 1 |
| 10 | 0x5fb734 | 0x5fb73c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb66c\n0x5fb677"]
    BB1["Block 1\n0x5fb678\n0x5fb687"]
    BB2["Block 2\n0x5fb688\n0x5fb69f"]
    BB3["Block 3\n0x5fb6a0\n0x5fb6ab"]
    BB4["Block 4\n0x5fb6ac\n0x5fb6b3"]
    BB5["Block 5\n0x5fb6b4\n0x5fb6d7"]
    BB6["Block 6\n0x5fb6d8\n0x5fb6df"]
    BB7["Block 7\n0x5fb6e0\n0x5fb6f7"]
    BB8["Block 8\n0x5fb6f8\n0x5fb71f"]
    BB9["Block 9\n0x5fb720\n0x5fb733"]
    BB10["Block 10\n0x5fb734\n0x5fb73f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb66c | 0x5fb677 | 3 |
| 1 | 0x5fb678 | 0x5fb687 | 4 |
| 2 | 0x5fb688 | 0x5fb69f | 6 |
| 3 | 0x5fb6a0 | 0x5fb6ab | 3 |
| 4 | 0x5fb6ac | 0x5fb6b3 | 2 |
| 5 | 0x5fb6b4 | 0x5fb6d7 | 9 |
| 6 | 0x5fb6d8 | 0x5fb6df | 2 |
| 7 | 0x5fb6e0 | 0x5fb6f7 | 6 |
| 8 | 0x5fb6f8 | 0x5fb71f | 10 |
| 9 | 0x5fb720 | 0x5fb733 | 5 |
| 10 | 0x5fb734 | 0x5fb73f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPosition | typedef Int32 sdword |
| parameter | StatIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterBestPosition["RegisterBestPosition"]
    RegisterBestPosition_caller["RegisterBestPosition"]
    RegisterBestPosition_caller --> RegisterBestPosition
    None_callee[""]
    RegisterBestPosition -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterBestPosition -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterBestPosition -->|"call"| CheckForStatsMessage_callee
    None_callee[""]
    RegisterBestPosition -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterBestPosition -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterBestPosition` | `CStats` | `0x31c980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb6cc` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb6d4` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb6f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb714` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb73c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f570` | — | — | DATA | No | Yes |
| `0x31c98c` | CStats::RegisterBestPosition | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879678` | — | — | INDIRECTION | No | Yes |
| `0x8d3c88` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

