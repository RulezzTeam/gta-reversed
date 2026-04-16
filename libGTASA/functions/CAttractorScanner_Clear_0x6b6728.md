# Function: `Clear`

> **Qualified Name:** `CAttractorScanner::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6728` |
| **Signature** | `void Clear(CAttractorScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6b6728` .. `0x6b677b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:629
DWARF DIE: ddbd6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CAttractorScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6728
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void Clear(CAttractorScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: CAttractorScanner * | CAttractorScanner
 * TYPE: undefined1[16] | undefined1[16
 */

/* PedIntelligence.cpp:629
   DWARF DIE: ddbd6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CAttractorScanner * this) */

void __thiscall CAttractorScanner::Clear(CAttractorScanner *this)

{
  undefined1[16] auVar1 [16];
  
                    /* Unresolved local var: int i@[???] */
  this->m_effects[4] = (C2dEffect *)0x0;
  auVar1 = NEON_fmov(0x41c80000,4);
  this->m_entities[9] = (CEntity *)0x0;
  this->m_entities[8] = (CEntity *)0x0;
  this->m_effects[1] = (C2dEffect *)0x0;
  this->m_effects[0] = (C2dEffect *)0x0;
  this->m_entities[1] = (CEntity *)0x0;
  this->m_entities[0] = (CEntity *)0x0;
  this->m_entities[3] = (CEntity *)0x0;
  this->m_entities[2] = (CEntity *)0x0;
  this->m_effects[3] = (C2dEffect *)0x0;
  this->m_effects[2] = (C2dEffect *)0x0;
  this->m_effects[6] = (C2dEffect *)0x0;
  this->m_effects[5] = (C2dEffect *)0x0;
  this->m_entities[5] = (CEntity *)0x0;
  this->m_entities[4] = (CEntity *)0x0;
  this->m_entities[7] = (CEntity *)0x0;
  this->m_entities[6] = (CEntity *)0x0;
  this->m_effects[8] = (C2dEffect *)0x0;
  this->m_effects[7] = (C2dEffect *)0x0;
  this->m_effects[9] = (C2dEffect *)0x0;
  *(long *)(this->m_minDistanceSquared + 2) = auVar1._8_8_;
  *(long *)this->m_minDistanceSquared = auVar1._0_8_;
  this->m_minDistanceSquared[5] = 25.0;
  this->m_minDistanceSquared[6] = 25.0;
  this->m_minDistanceSquared[4] = 225.0;
  this->m_minDistanceSquared[7] = 225.0;
  this->m_minDistanceSquared[8] = 25.0;
  this->m_minDistanceSquared[9] = 25.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6b6730` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b6730` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6b6738` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x6b6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6b6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6b6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6b6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6b6744` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b6744` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b6744` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b6744` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b6744` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6b6744` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b6744` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b6748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6b6748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x6b6748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6b6748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6b6748` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b6748` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b6748` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b6748` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b6748` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b6748` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b6748` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6b674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6b674c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b674c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b674c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b674c` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6b6750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6b6750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x6b6750` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b6750` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b6750` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6b6750` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6b6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6b6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6b6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6b6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x6b6754` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b6754` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b6754` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b6754` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b6754` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6b6754` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6b6754` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6b6754` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000140, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6b6758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x6b6758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x6b6758` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b6758` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b6758` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6b6758` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6b6760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6b6760` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b6760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b6764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5028, 8)` | Store value to memory address |
| 60 | `0x6b6764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x5020, 8)` | Store value to memory address |
| 61 | `0x6b6764` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6b6764` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6b6764` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b6764` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b6764` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6b6764` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 67 | `0x6b6764` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 68 | `0x6b6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 69 | `0x6b6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 70 | `0x6b6768` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b6768` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b6768` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6b6768` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6b676c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 75 | `0x6b676c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b676c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b6770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 78 | `0x6b6770` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b6770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6b6774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 81 | `0x6b6774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 82 | `0x6b6774` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b6774` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b6774` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6b6774` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001e8, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6b6778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 164 | 51 |
| auVar1 | (register, 0x5020, 16) | ? | — | 14 | 110 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAttractorScanner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 31

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6728 | — |
| stmt_0 | StmtNode | store | 0x6b6730 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b6730 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b6730 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6b6738 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | store | 0x6b6744 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6b6744 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6b6744 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6b6744 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b6744 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6744 | 9 |
| expr_19 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b6744 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b6744 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b6744 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000060, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b6744 | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x6b6744 | 14 |
| expr_29 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | store | 0x6b6748 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6b6748 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6b6748 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6b6748 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b6748 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b6748 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b6748 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b6748 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b6748 | 23 |
| expr_47 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b6748 | 24 |
| expr_49 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b6748 | 25 |
| expr_51 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | store | 0x6b674c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6b674c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b674c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b674c | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b674c | 30 |
| expr_61 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b674c | 31 |
| expr_63 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_64 | StmtNode | store | 0x6b6750 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6b6750 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b6750 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b6750 | 35 |
| expr_71 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b6750 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f0, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b6750 | 37 |
| expr_75 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | store | 0x6b6754 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6b6754 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6b6754 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6b6754 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b6754 | 42 |
| expr_85 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b6754 | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b6754 | 44 |
| expr_89 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b6754 | 45 |
| expr_91 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b6754 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b6754 | 47 |
| expr_95 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b6754 | 48 |
| expr_97 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | assignment | 0x6b6754 | 49 |
| expr_99 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000140, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_100 | StmtNode | store | 0x6b6758 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6b6758 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b6758 | 52 |
| expr_105 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b6758 | 53 |
| expr_107 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b6758 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b6758 | 55 |
| expr_111 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000160, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | store | 0x6b6760 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b6760 | 57 |
| expr_115 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b6760 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6b6764 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5028, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6b6764 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x5020, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b6764 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b6764 | 62 |
| expr_125 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b6764 | 63 |
| expr_127 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b6764 | 64 |
| expr_129 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b6764 | 65 |
| expr_131 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b6764 | 66 |
| expr_133 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b6764 | 67 |
| expr_135 | ExprNode | (unique, 0x100002c8, 8) (unique, 0xc400, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6b6768 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x6b6768 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b6768 | 70 |
| expr_141 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b6768 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b6768 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b6768 | 73 |
| expr_147 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6b676c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b676c | 75 |
| expr_151 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b676c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6b6770 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b6770 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b6770 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6b6774 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_162 | StmtNode | store | 0x6b6774 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b6774 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b6774 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b6774 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b6774 | 85 |
| expr_171 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001e8, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | return | 0x6b6778 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6730 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x6b6730 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x6b6730 | (unique, 0xc200, 8) = ptradd((unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b6738 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 4 | 0x6b6744 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 5 | 0x6b6744 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 6 | 0x6b6744 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 7 | 0x6b6744 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 8 | 0x6b6744 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6b6744 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 10 | 0x6b6744 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6b6744 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x6b6744 | (unique, 0xef00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000060, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6b6744 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b6744 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6b6748 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 16 | 0x6b6748 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 17 | 0x6b6748 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 18 | 0x6b6748 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 19 | 0x6b6748 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6b6748 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6b6748 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6b6748 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6b6748 | (unique, 0x282300, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b6748 | (unique, 0x10000010, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6b6748 | (unique, 0x10000018, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6b674c | *((unique, 0x10000020, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | exact |
| 27 | 0x6b674c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 28 | 0x6b674c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 29 | 0x6b674c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x6b674c | (unique, 0xc400, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b674c | (unique, 0x10000020, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6b6750 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 33 | 0x6b6750 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x6b6750 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 35 | 0x6b6750 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x6b6750 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6b6750 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6b6754 | *((unique, 0x10000030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | exact |
| 39 | 0x6b6754 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 40 | 0x6b6754 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 41 | 0x6b6754 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 42 | 0x6b6754 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6b6754 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6b6754 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6b6754 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6b6754 | (unique, 0xef00, 8) = ptradd((unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b6754 | (unique, 0x282300, 8) = ptradd((unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6b6754 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6b6754 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000140, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000140, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6b6758 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 51 | 0x6b6758 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 52 | 0x6b6758 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 53 | 0x6b6758 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 54 | 0x6b6758 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6b6758 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000160, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000160, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6b6760 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x6b6760 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 58 | 0x6b6760 | (unique, 0xc200, 8) = ptradd((unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6b6764 | *((unique, 0x100002c0, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5028, 8) | exact |
| 60 | 0x6b6764 | *((unique, 0x100002c8, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x5020, 8) | exact |
| 61 | 0x6b6764 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 62 | 0x6b6764 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 63 | 0x6b6764 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 64 | 0x6b6764 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 65 | 0x6b6764 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6b6764 | (unique, 0x100002c0, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000048, 8) | inferred |
| 67 | 0x6b6764 | (unique, 0x100002c8, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc400, 8) | inferred |
| 68 | 0x6b6768 | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 69 | 0x6b6768 | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 70 | 0x6b6768 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 71 | 0x6b6768 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 72 | 0x6b6768 | (unique, 0xef00, 8) = ptradd((unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6b6768 | (unique, 0x73e00, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6b676c | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 75 | 0x6b676c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 76 | 0x6b676c | (unique, 0xc000, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6b6770 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 78 | 0x6b6770 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 79 | 0x6b6770 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6b6774 | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 81 | 0x6b6774 | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 82 | 0x6b6774 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 83 | 0x6b6774 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 84 | 0x6b6774 | (unique, 0xef00, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6b6774 | (unique, 0x73e00, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001e8, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6b6778 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6728\n0x6b6778"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6728 | 0x6b6778 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6728\n0x6b677b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6728 | 0x6b677b | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAttractorScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    None_callee[""]
    Clear -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6b6738` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d900` | — | — | INDIRECTION | No | Yes |
| `0x8e5bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAttractorScanner::Clear | CAttractorScanner | DATA | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

