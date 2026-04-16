# Function: `LoadBoundingBox`

> **Qualified Name:** `CFileLoader::LoadBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1e98` |
| **Signature** | `void LoadBoundingBox(uint8 * p, CBoundingBox * boundingBox)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5d1e98` .. `0x5d1ed3` |

## Function Metadata

**Comment:**

FileLoader.cpp:765
DWARF DIE: 9c3898
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d1e98
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadBoundingBox(uint8 * p, CBoundingBox * boundingBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBoundingBox * | CBoundingBox
 * TYPE: uint8 * | uint8
 * TYPE: undefined8 | undefined8
 */

/* FileLoader.cpp:765
   DWARF DIE: 9c3898
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFileLoader::LoadBoundingBox(uint8 *p,CBoundingBox *boundingBox)

{
  undefined8 uVar1;
  
  (boundingBox->m_sphereBound).m_fRadius = *(float *)p;
  uVar1 = *(undefined8 *)(p + 4);
  (boundingBox->m_sphereBound).m_vecCentre.super_RwV3d.x = (RwReal)(int)uVar1;
  (boundingBox->m_sphereBound).m_vecCentre.super_RwV3d.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  (boundingBox->m_sphereBound).m_vecCentre.super_RwV3d.z = *(RwReal *)(p + 0xc);
  (boundingBox->m_boxBound).m_vecMin.super_RwV3d.z = *(RwReal *)(p + 0x18);
  uVar1 = *(undefined8 *)(p + 0x10);
  (boundingBox->m_boxBound).m_vecMin.super_RwV3d.x = (RwReal)(int)uVar1;
  (boundingBox->m_boxBound).m_vecMin.super_RwV3d.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  (boundingBox->m_boxBound).m_vecMax.super_RwV3d.z = *(RwReal *)(p + 0x24);
  uVar1 = *(undefined8 *)(p + 0x1c);
  (boundingBox->m_boxBound).m_vecMax.super_RwV3d.x = (RwReal)(int)uVar1;
  (boundingBox->m_boxBound).m_vecMax.super_RwV3d.y = (RwReal)(int)((ulong)uVar1 >> 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 1 | `0x5d1e98` | **CAST** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d1e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x5d1e9c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d1e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d1ea0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d1ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 7 | `0x5d1ea0` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x5d1ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000200, 4)` | Store value to memory address |
| 9 | `0x5d1ea4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x5d1ea4` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d1ea4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d1ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000204, 4)` | Store value to memory address |
| 20 | `0x5d1ea4` | **INT_RIGHT** | `(unique, 0x10000150, 8)` | `(unique, 0x100001f8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x5d1ea4` | **CAST** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x5d1ea4` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 23 | `0x5d1ea4` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 24 | `0x5d1ea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d1ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 26 | `0x5d1ea8` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x5d1eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x5d1eac` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d1eac` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d1eac` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d1eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d1eb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d1eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 34 | `0x5d1eb0` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x5d1eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x5d1eb4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d1eb4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d1eb4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d1eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d1eb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d1eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 42 | `0x5d1eb8` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 43 | `0x5d1ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000228, 4)` | Store value to memory address |
| 44 | `0x5d1ebc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x5d1ebc` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d1ebc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d1ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x1000022c, 4)` | Store value to memory address |
| 55 | `0x5d1ebc` | **INT_RIGHT** | `(unique, 0x10000198, 8)` | `(unique, 0x10000220, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x5d1ebc` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x5d1ebc` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 58 | `0x5d1ebc` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 59 | `0x5d1ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5d1ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 61 | `0x5d1ec0` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x5d1ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x5d1ec4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d1ec4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d1ec4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5d1ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d1ec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d1ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 69 | `0x5d1ec8` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x5d1ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000248, 4)` | Store value to memory address |
| 71 | `0x5d1ecc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x5d1ecc` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d1ecc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d1ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x1000024c, 4)` | Store value to memory address |
| 82 | `0x5d1ecc` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x5d1ecc` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x5d1ecc` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 85 | `0x5d1ecc` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 86 | `0x5d1ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boundingBox | (register, 0x4008, 8) | ? | — | 43 | 107 | 64 |
| p | (register, 0x4000, 8) | ? | — | 5 | 113 | 108 |
| uVar1 | (register, 0x4040, 8) | ? | — | 6 | 115 | 109 |
| uVar1 | (register, 0x4040, 8) | ? | — | 20 | 121 | 101 |
| uVar1 | (register, 0x4040, 8) | ? | — | 29 | 126 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundingBox | CBoundingBox * | 1 |
| p | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d1e98 | — |
| stmt_0 | StmtNode | load | 0x5d1e98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d1e98 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5d1e9c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d1e9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d1e9c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d1ea0 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d1ea0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d1ea0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5d1ea4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d1ea4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d1ea4 | 10 |
| expr_21 | ExprNode | (register, 0x4044, 4) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d1ea4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d1ea4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d1ea4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d1ea4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d1ea4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d1ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d1ea4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d1ea4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5d1ea4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000204, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d1ea4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001f8, 8), (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d1ea4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d1ea4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000200, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d1ea4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000204, 4) (register, 0x4044, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d1ea8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5d1ea8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d1ea8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5d1eac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d1eac | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d1eac | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d1eac | 30 |
| expr_61 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d1eac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d1eb0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5d1eb0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d1eb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000210, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5d1eb4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d1eb4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d1eb4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d1eb4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d1eb4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d1eb8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5d1eb8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d1eb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5d1ebc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000228, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d1ebc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d1ebc | 45 |
| expr_91 | ExprNode | (register, 0x4044, 4) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d1ebc | 46 |
| expr_93 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d1ebc | 47 |
| expr_95 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d1ebc | 48 |
| expr_97 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d1ebc | 49 |
| expr_99 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d1ebc | 50 |
| expr_101 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d1ebc | 51 |
| expr_103 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d1ebc | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d1ebc | 53 |
| expr_107 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5d1ebc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x1000022c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d1ebc | 55 |
| expr_111 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000220, 8), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d1ebc | 56 |
| expr_113 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d1ebc | 57 |
| expr_115 | ExprNode | (unique, 0x10000228, 4) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d1ebc | 58 |
| expr_117 | ExprNode | (unique, 0x1000022c, 4) (register, 0x4044, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d1ec0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5d1ec0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d1ec0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5d1ec4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d1ec4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d1ec4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000048, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d1ec4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d1ec4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d1ec8 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5d1ec8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d1ec8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000238, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5d1ecc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000248, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d1ecc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d1ecc | 72 |
| expr_145 | ExprNode | (register, 0x4044, 4) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d1ecc | 73 |
| expr_147 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d1ecc | 74 |
| expr_149 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d1ecc | 75 |
| expr_151 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d1ecc | 76 |
| expr_153 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d1ecc | 77 |
| expr_155 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d1ecc | 78 |
| expr_157 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d1ecc | 79 |
| expr_159 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d1ecc | 80 |
| expr_161 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5d1ecc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x1000024c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d1ecc | 82 |
| expr_165 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000240, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d1ecc | 83 |
| expr_167 | ExprNode | (unique, 0x10000240, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d1ecc | 84 |
| expr_169 | ExprNode | (unique, 0x10000248, 4) (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d1ecc | 85 |
| expr_171 | ExprNode | (unique, 0x1000024c, 4) (register, 0x4044, 4) | — | — |
| stmt_172 | StmtNode | return | 0x5d1ed0 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d1e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 1 | 0x5d1e98 | (unique, 0x100001e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d1e9c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x5d1e9c | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5d1e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x5d1ea0 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d1ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 7 | 0x5d1ea0 | (unique, 0x100001f0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f0, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x5d1ea4 | *((unique, 0x10000128, 8)) = (unique, 0x10000200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000200, 4) | exact |
| 9 | 0x5d1ea4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 10 | 0x5d1ea4 | (register, 0x4044, 4) = subpiece((unique, 0x10000150, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 11 | 0x5d1ea4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 12 | 0x5d1ea4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d1ea4 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d1ea4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d1ea4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5d1ea4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d1ea4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d1ea4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5d1ea4 | *((unique, 0x10000148, 8)) = (unique, 0x10000204, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000204, 4) | exact |
| 20 | 0x5d1ea4 | (unique, 0x10000150, 8) = int_right((unique, 0x100001f8, 8), (const, 0x20, 4)) | (unique, 0x10000150, 8) | (unique, 0x100001f8, 8), (const, 0x20, 4) | inferred |
| 21 | 0x5d1ea4 | (unique, 0x100001f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f8, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x5d1ea4 | (unique, 0x10000200, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000200, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x5d1ea4 | (unique, 0x10000204, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000204, 4) | (register, 0x4044, 4) | inferred |
| 24 | 0x5d1ea8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5d1ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 26 | 0x5d1ea8 | (unique, 0x10000208, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000208, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x5d1eac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x5d1eac | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 29 | 0x5d1eac | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5d1eac | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d1eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5d1eb0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5d1eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 34 | 0x5d1eb0 | (unique, 0x10000210, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000210, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x5d1eb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x5d1eb4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5d1eb4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5d1eb4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d1eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5d1eb8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5d1eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 42 | 0x5d1eb8 | (unique, 0x10000218, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000218, 8) | (unique, 0xc200, 8) | inferred |
| 43 | 0x5d1ebc | *((unique, 0x10000170, 8)) = (unique, 0x10000228, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000228, 4) | exact |
| 44 | 0x5d1ebc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5d1ebc | (register, 0x4044, 4) = subpiece((unique, 0x10000198, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5d1ebc | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5d1ebc | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5d1ebc | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5d1ebc | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5d1ebc | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5d1ebc | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d1ebc | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5d1ebc | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5d1ebc | *((unique, 0x10000190, 8)) = (unique, 0x1000022c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x1000022c, 4) | exact |
| 55 | 0x5d1ebc | (unique, 0x10000198, 8) = int_right((unique, 0x10000220, 8), (const, 0x20, 4)) | (unique, 0x10000198, 8) | (unique, 0x10000220, 8), (const, 0x20, 4) | inferred |
| 56 | 0x5d1ebc | (unique, 0x10000220, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x5d1ebc | (unique, 0x10000228, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000228, 4) | (register, 0x4040, 4) | inferred |
| 58 | 0x5d1ebc | (unique, 0x1000022c, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000022c, 4) | (register, 0x4044, 4) | inferred |
| 59 | 0x5d1ec0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 60 | 0x5d1ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 61 | 0x5d1ec0 | (unique, 0x10000230, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000230, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x5d1ec4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x5d1ec4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5d1ec4 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xc, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000048, 8), (const, 0xc, 8) | inferred |
| 65 | 0x5d1ec4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5d1ec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5d1ec8 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 68 | 0x5d1ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 69 | 0x5d1ec8 | (unique, 0x10000238, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000238, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x5d1ecc | *((unique, 0x100001b8, 8)) = (unique, 0x10000248, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000248, 4) | exact |
| 71 | 0x5d1ecc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5d1ecc | (register, 0x4044, 4) = subpiece((unique, 0x100001e0, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 73 | 0x5d1ecc | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5d1ecc | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0xc, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0xc, 8) | inferred |
| 75 | 0x5d1ecc | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5d1ecc | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5d1ecc | (unique, 0x100001c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5d1ecc | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0xc, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | inferred |
| 79 | 0x5d1ecc | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d1ecc | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5d1ecc | *((unique, 0x100001d8, 8)) = (unique, 0x1000024c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x1000024c, 4) | exact |
| 82 | 0x5d1ecc | (unique, 0x100001e0, 8) = int_right((unique, 0x10000240, 8), (const, 0x20, 4)) | (unique, 0x100001e0, 8) | (unique, 0x10000240, 8), (const, 0x20, 4) | inferred |
| 83 | 0x5d1ecc | (unique, 0x10000240, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000240, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x5d1ecc | (unique, 0x10000248, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000248, 4) | (register, 0x4040, 4) | inferred |
| 85 | 0x5d1ecc | (unique, 0x1000024c, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000024c, 4) | (register, 0x4044, 4) | inferred |
| 86 | 0x5d1ed0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1e98\n0x5d1ed0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1e98 | 0x5d1ed0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1e98\n0x5d1ed3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d1e98 | 0x5d1ed3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundingBox | CBoundingBox * |
| parameter | p | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878468` | — | — | INDIRECTION | No | Yes |
| `0x8cf308` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

