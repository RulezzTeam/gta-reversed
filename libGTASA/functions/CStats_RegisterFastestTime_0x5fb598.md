# Function: `RegisterFastestTime`

> **Qualified Name:** `CStats::RegisterFastestTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb598` |
| **Signature** | `void RegisterFastestTime(Int32 StatIndex, Int32 NewTime)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5fb598` .. `0x5fb66b` |

## Function Metadata

**Comment:**

Stats.cpp:476
DWARF DIE: a98334
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb598
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void RegisterFastestTime(Int32 StatIndex, Int32 NewTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: RwReal * | RwReal
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:476
   DWARF DIE: a98334
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::RegisterFastestTime(Int32 StatIndex,Int32 NewTime)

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
      StatTypesFloat[uVar1] = (float)NewTime;
      CheckForStatsMessage(false);
      return;
    }
    RVar3 = (RwReal)(int)(short)NewTime;
    pRVar2 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + uVar1;
  }
  else {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if ((StatIndex & 0xffffU) < 0x52) {
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar4 = (float)NEON_fminnm(StatTypesFloat[uVar1],(float)NewTime);
      StatTypesFloat[uVar1] = fVar4;
      CheckForStatsMessage(false);
      return;
    }
    pRVar2 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + uVar1;
    fVar4 = (float)NEON_fminnm((float)(int)*pRVar2,(float)NewTime);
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
| 0 | `0x5fb598` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5fb598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5fb5a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5fb5a0` | **CBRANCH** | `` | `(ram, 0x5fb5b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5fb5ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 11 | `0x5fb5ac` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5fb5ac` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5fb5b0` | **BRANCH** | `` | `(ram, 0x5fb5cc, 1)` | Unconditional jump to target address |
| 14 | `0x5fb5c0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5fb5c0` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5fb5c0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5fb5c0` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5fb5c0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fb5c0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5fb5c0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5fb5c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 22 | `0x5fb5c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001ed, 4)` | P-code operation |
| 23 | `0x5fb5c8` | **CAST** | `(unique, 0x100001ed, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 24 | `0x5fb5cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 25 | `0x5fb5cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5fb5d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 27 | `0x5fb5d4` | **CBRANCH** | `` | `(ram, 0x5fb604, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fb5dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 29 | `0x5fb5dc` | **CBRANCH** | `` | `(ram, 0x5fb624, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5fb5ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 31 | `0x5fb5f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 32 | `0x5fb5f4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5fb5f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5fb5f8` | **CALLOTHER** | `(unique, 0x100001f5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x5fb5f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| 36 | `0x5fb5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x5fb5fc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fb5fc` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5fb600` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 40 | `0x5fb600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5fb608` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 42 | `0x5fb608` | **CBRANCH** | `` | `(ram, 0x5fb64c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5fb614` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 44 | `0x5fb61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x5fb61c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5fb61c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5fb620` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 48 | `0x5fb620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5fb62c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 50 | `0x5fb634` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5fb634` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5fb634` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5fb634` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5fb634` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5fb634` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5fb634` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5fb638` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x5fb63c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001f9, 4)` | P-code operation |
| 59 | `0x5fb63c` | **CAST** | `(unique, 0x100001f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 60 | `0x5fb640` | **CALLOTHER** | `(unique, 0x100001fd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x5fb640` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| 62 | `0x5fb644` | **TRUNC** | `(unique, 0x10000201, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 63 | `0x5fb644` | **CAST** | `(register, 0x4048, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| 64 | `0x5fb648` | **BRANCH** | `` | `(ram, 0x5fb660, 1)` | Unconditional jump to target address |
| 65 | `0x5fb654` | **INT_SEXT** | `(unique, 0x100001f1, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5fb654` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x5fb654` | **CAST** | `(unique, 0x7cb00, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| 68 | `0x5fb65c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5fb65c` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5fb65c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5fb65c` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5fb65c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5fb65c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5fb65c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5fb660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5fb660` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5fb664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 78 | `0x5fb668` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x5fb668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pRVar2 | (register, 0x4040, 8) | ? | — | 114 | 273 | 159 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 97 | 413 | 316 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 273 | 414 | 141 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 0 | 421 | 421 |
| fVar4 | (register, 0x5000, 4) | ? | — | 298 | 345 | 47 |
| fVar4 | (register, 0x5000, 4) | ? | — | 20 | 298 | 278 |
| fVar4 | (register, 0x5000, 4) | ? | — | 178 | 298 | 120 |
| fVar4 | (register, 0x5000, 4) | ? | — | 76 | 424 | 348 |
| fVar4 | (register, 0x5000, 4) | ? | — | 108 | 426 | 318 |
| RVar3 | (unique, 0x7cb00, 4) | ? | — | 355 | 423 | 68 |
| RVar3 | (register, 0x4048, 4) | ? | — | 114 | 355 | 241 |
| RVar3 | (register, 0x4048, 4) | ? | — | 355 | 427 | 72 |
| StatIndex | (register, 0x4000, 4) | ? | — | 0 | 26 | 26 |
| NewTime | (register, 0x4008, 4) | ? | — | 59 | 205 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StatIndex | typedef Int32 sdword | 1 |
| NewTime | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | 0x5fb660 | STORE@0x5fb664 |
| fVar4 | (register, 0x5000, 4) | 0x5fb5cc | FLOAT_EQUAL@0x5fb5d0 |
| RVar3 | (register, 0x4048, 4) | 0x5fb660 | STORE@0x5fb664 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb598 | — |
| block_1 | BlockNode | B1 | 0x5fb5b4 | — |
| block_2 | BlockNode | B2 | 0x5fb5a4 | — |
| block_3 | BlockNode | B3 | 0x5fb5cc | — |
| block_4 | BlockNode | B4 | 0x5fb604 | — |
| block_5 | BlockNode | B5 | 0x5fb60c | — |
| block_6 | BlockNode | B6 | 0x5fb64c | — |
| block_7 | BlockNode | B7 | 0x5fb5d8 | — |
| block_8 | BlockNode | B8 | 0x5fb5e0 | — |
| block_9 | BlockNode | B9 | 0x5fb624 | — |
| block_10 | BlockNode | B10 | 0x5fb660 | — |
| stmt_0 | StmtNode | assignment | 0x5fb598 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb598 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb598 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb598 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb598 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb598 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb598 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb598 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb5a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5fb5a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fb5b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5fb5ac | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb5ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb5ac | 12 |
| expr_25 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_26 | StmtNode | branch | 0x5fb5b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5fb5cc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb5c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb5c0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb5c0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x180, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb5c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb5c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb5c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb5c0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000195, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | load | 0x5fb5c4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb5c8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ed, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb5c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb5cc | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb5cc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb5d0 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5fb5d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x5fb604, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb5dc | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5fb5dc | 29 |
| expr_59 | ExprNode | None (ram, 0x5fb624, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb5ec | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5fb5f4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fb5f4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb5f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | call | 0x5fb5f8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb5f8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f5, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5fb5fc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fb5fc | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb5fc | 38 |
| expr_77 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_78 | StmtNode | call | 0x5fb600 | 39 |
| expr_79 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x5fb600 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb608 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5fb608 | 42 |
| expr_85 | ExprNode | None (ram, 0x5fb64c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb614 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5fb61c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb61c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb61c | 46 |
| expr_93 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_94 | StmtNode | call | 0x5fb620 | 47 |
| expr_95 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5fb620 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fb62c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fb634 | 50 |
| expr_101 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fb634 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb634 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x180, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fb634 | 53 |
| expr_107 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x5fb634 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fb634 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb634 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ad, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | load | 0x5fb638 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fb63c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb63c | 59 |
| expr_119 | ExprNode | (unique, 0x100001f9, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5fb640 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fd, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x5fb640 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x100001fd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fb644 | 62 |
| expr_125 | ExprNode | (unique, 0x10000201, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fb644 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x10000201, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5fb648 | 64 |
| expr_129 | ExprNode | None (ram, 0x5fb660, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fb654 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x7c800, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fb654 | 66 |
| expr_133 | ExprNode | (unique, 0x7c800, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb654 | 67 |
| expr_135 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100001f1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fb65c | 68 |
| expr_137 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fb65c | 69 |
| expr_139 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_140 | StmtNode | assignment | 0x5fb65c | 70 |
| expr_141 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x180, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fb65c | 71 |
| expr_143 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x5fb65c | 72 |
| expr_145 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fb65c | 73 |
| expr_147 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fb65c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c5, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x5fb660 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fb660 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x5fb664 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | call | 0x5fb668 | 78 |
| expr_157 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | return | 0x5fb668 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb598 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 1 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x5fb598 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x5fb5a0 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 9 | 0x5fb5a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb5b4, 1) |  | (ram, 0x5fb5b4, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x5fb5ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 11 | 0x5fb5ac | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 12 | 0x5fb5ac | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5fb5b0 | branch((ram, 0x5fb5cc, 1)) |  | (ram, 0x5fb5cc, 1) | inferred |
| 14 | 0x5fb5c0 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 15 | 0x5fb5c0 | (unique, 0x100000d5, 8) = ptradd((unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000045, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 16 | 0x5fb5c0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x180, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x180, 8) | inferred |
| 17 | 0x5fb5c0 | (unique, 0x10000135, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000dd, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5fb5c0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5fb5c0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5fb5c0 | (register, 0x4048, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5fb5c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 22 | 0x5fb5c8 | (register, 0x5000, 4) = int2float((unique, 0x100001ed, 4)) | (register, 0x5000, 4) | (unique, 0x100001ed, 4) | inferred |
| 23 | 0x5fb5c8 | (unique, 0x100001ed, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001ed, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x5fb5cc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 25 | 0x5fb5cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5fb5d0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5fb5d4 | if ((register, 0x101, 1)) goto (ram, 0x5fb604, 1) |  | (ram, 0x5fb604, 1), (register, 0x101, 1) | inferred |
| 28 | 0x5fb5dc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 29 | 0x5fb5dc | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb624, 1) |  | (ram, 0x5fb624, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x5fb5ec | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 31 | 0x5fb5f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 32 | 0x5fb5f4 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 33 | 0x5fb5f4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5fb5f8 | (unique, 0x100001f5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001f5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5fb5f8 | (register, 0x5000, 4) = cast((unique, 0x100001f5, 4)) | (register, 0x5000, 4) | (unique, 0x100001f5, 4) | inferred |
| 36 | 0x5fb5fc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 37 | 0x5fb5fc | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 38 | 0x5fb5fc | (unique, 0x284300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5fb600 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 40 | 0x5fb600 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5fb608 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 42 | 0x5fb608 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb64c, 1) |  | (ram, 0x5fb64c, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x5fb614 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 44 | 0x5fb61c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 45 | 0x5fb61c | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 46 | 0x5fb61c | (unique, 0x284300, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5fb620 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 48 | 0x5fb620 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5fb62c | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x5fb634 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 51 | 0x5fb634 | (unique, 0x100000f5, 8) = ptradd((unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000055, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 52 | 0x5fb634 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x180, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x180, 8) | inferred |
| 53 | 0x5fb634 | (unique, 0x10000155, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000fd, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 54 | 0x5fb634 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5fb634 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5fb634 | (register, 0x4040, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5fb638 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x5fb63c | (register, 0x5000, 4) = int2float((unique, 0x100001f9, 4)) | (register, 0x5000, 4) | (unique, 0x100001f9, 4) | inferred |
| 59 | 0x5fb63c | (unique, 0x100001f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001f9, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x5fb640 | (unique, 0x100001fd, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001fd, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x5fb640 | (register, 0x5000, 4) = cast((unique, 0x100001fd, 4)) | (register, 0x5000, 4) | (unique, 0x100001fd, 4) | inferred |
| 62 | 0x5fb644 | (unique, 0x10000201, 4) = trunc((register, 0x5000, 4)) | (unique, 0x10000201, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x5fb644 | (register, 0x4048, 4) = cast((unique, 0x10000201, 4)) | (register, 0x4048, 4) | (unique, 0x10000201, 4) | inferred |
| 64 | 0x5fb648 | branch((ram, 0x5fb660, 1)) |  | (ram, 0x5fb660, 1) | inferred |
| 65 | 0x5fb654 | (unique, 0x100001f1, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x100001f1, 4) | (unique, 0x7c800, 2) | inferred |
| 66 | 0x5fb654 | (unique, 0x7c800, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5fb654 | (unique, 0x7cb00, 4) = cast((unique, 0x100001f1, 4)) | (unique, 0x7cb00, 4) | (unique, 0x100001f1, 4) | inferred |
| 68 | 0x5fb65c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 69 | 0x5fb65c | (unique, 0x10000115, 8) = ptradd((unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000065, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 70 | 0x5fb65c | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x180, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x180, 8) | inferred |
| 71 | 0x5fb65c | (unique, 0x10000175, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000011d, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 72 | 0x5fb65c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5fb65c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5fb65c | (register, 0x4040, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5fb660 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x5fb660 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 77 | 0x5fb664 | *((register, 0x4040, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | exact |
| 78 | 0x5fb668 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 79 | 0x5fb668 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb598\n0x5fb5a0"]
    BB1["Block 1\n0x5fb5b4\n0x5fb5c8"]
    BB2["Block 2\n0x5fb5a4\n0x5fb5b0"]
    BB3["Block 3\n0x5fb5cc\n0x5fb5d4"]
    BB4["Block 4\n0x5fb604\n0x5fb608"]
    BB5["Block 5\n0x5fb60c\n0x5fb620"]
    BB6["Block 6\n0x5fb64c\n0x5fb65c"]
    BB7["Block 7\n0x5fb5d8\n0x5fb5dc"]
    BB8["Block 8\n0x5fb5e0\n0x5fb600"]
    BB9["Block 9\n0x5fb624\n0x5fb648"]
    BB10["Block 10\n0x5fb660\n0x5fb668"]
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
| 0 | 0x5fb598 | 0x5fb5a0 | 0 | 2 |
| 1 | 0x5fb5b4 | 0x5fb5c8 | 1 | 1 |
| 2 | 0x5fb5a4 | 0x5fb5b0 | 1 | 1 |
| 3 | 0x5fb5cc | 0x5fb5d4 | 2 | 2 |
| 4 | 0x5fb604 | 0x5fb608 | 1 | 2 |
| 5 | 0x5fb60c | 0x5fb620 | 1 | 0 |
| 6 | 0x5fb64c | 0x5fb65c | 1 | 1 |
| 7 | 0x5fb5d8 | 0x5fb5dc | 1 | 2 |
| 8 | 0x5fb5e0 | 0x5fb600 | 1 | 0 |
| 9 | 0x5fb624 | 0x5fb648 | 1 | 1 |
| 10 | 0x5fb660 | 0x5fb668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb598\n0x5fb5a3"]
    BB1["Block 1\n0x5fb5a4\n0x5fb5b3"]
    BB2["Block 2\n0x5fb5b4\n0x5fb5cb"]
    BB3["Block 3\n0x5fb5cc\n0x5fb5d7"]
    BB4["Block 4\n0x5fb5d8\n0x5fb5df"]
    BB5["Block 5\n0x5fb5e0\n0x5fb603"]
    BB6["Block 6\n0x5fb604\n0x5fb60b"]
    BB7["Block 7\n0x5fb60c\n0x5fb623"]
    BB8["Block 8\n0x5fb624\n0x5fb64b"]
    BB9["Block 9\n0x5fb64c\n0x5fb65f"]
    BB10["Block 10\n0x5fb660\n0x5fb66b"]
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
| 0 | 0x5fb598 | 0x5fb5a3 | 3 |
| 1 | 0x5fb5a4 | 0x5fb5b3 | 4 |
| 2 | 0x5fb5b4 | 0x5fb5cb | 6 |
| 3 | 0x5fb5cc | 0x5fb5d7 | 3 |
| 4 | 0x5fb5d8 | 0x5fb5df | 2 |
| 5 | 0x5fb5e0 | 0x5fb603 | 9 |
| 6 | 0x5fb604 | 0x5fb60b | 2 |
| 7 | 0x5fb60c | 0x5fb623 | 6 |
| 8 | 0x5fb624 | 0x5fb64b | 10 |
| 9 | 0x5fb64c | 0x5fb65f | 5 |
| 10 | 0x5fb660 | 0x5fb66b | 3 |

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
| parameter | StatIndex | typedef Int32 sdword |
| parameter | NewTime | typedef Int32 sdword |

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
    RegisterFastestTime["RegisterFastestTime"]
    RegisterFastestTime_caller["RegisterFastestTime"]
    RegisterFastestTime_caller --> RegisterFastestTime
    None_callee[""]
    RegisterFastestTime -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterFastestTime -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterFastestTime -->|"call"| CheckForStatsMessage_callee
    None_callee[""]
    RegisterFastestTime -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    RegisterFastestTime -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterFastestTime` | `CStats` | `0x31ee10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb5f8` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb600` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb620` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb640` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb668` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407b8` | — | — | DATA | No | Yes |
| `0x31ee1c` | CStats::RegisterFastestTime | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879670` | — | — | INDIRECTION | No | Yes |
| `0x8d3c70` | — | — | DATA | No | Yes |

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

