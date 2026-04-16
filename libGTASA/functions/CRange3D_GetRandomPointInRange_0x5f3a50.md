# Function: `GetRandomPointInRange`

> **Qualified Name:** `CRange3D::GetRandomPointInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3a50` |
| **Signature** | `CVector GetRandomPointInRange(CRange3D * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CRange3D` |
| **Class** | `CRange3D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5f3a50` .. `0x5f3aff` |

## Function Metadata

**Comment:**

Range3D.cpp:49
DWARF DIE: a6d961
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetRandomPointInRange(CRange3D * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3a50
 * Qualified namespace: CRange3D
 * Class / struct (namespace): CRange3D
 * Signature: CVector GetRandomPointInRange(CRange3D * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CRange3D * | CRange3D
 */

/* Range3D.cpp:49
   DWARF DIE: a6d961
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetRandomPointInRange(CRange3D * this) */

CVector __thiscall CRange3D::GetRandomPointInRange(CRange3D *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  
                    /* Unresolved local var: int32 nRandomRangeX@[???]
                       Unresolved local var: int32 nRandomRangeY@[???]
                       Unresolved local var: int32 nRandomRangeZ@[???]
                       Unresolved local var: CVector vecRandomPoint@[???] */
  fVar10 = (this->m_vecTopLeft).super_RwV3d.x;
  iVar7 = (int)ABS((this->m_vecBotRight).super_RwV3d.x - fVar10);
  iVar8 = (int)ABS((this->m_vecBotRight).super_RwV3d.y - (this->m_vecTopLeft).super_RwV3d.y);
  iVar9 = (int)ABS((this->m_vecBotRight).super_RwV3d.z - (this->m_vecTopLeft).super_RwV3d.z);
  iVar4 = rand();
  iVar1 = 0;
  if (iVar7 != 0) {
    iVar1 = iVar4 / iVar7;
  }
  fVar11 = (this->m_vecTopLeft).super_RwV3d.y;
  iVar5 = rand();
  iVar2 = 0;
  if (iVar8 != 0) {
    iVar2 = iVar5 / iVar8;
  }
  fVar12 = (this->m_vecTopLeft).super_RwV3d.z;
  iVar6 = rand();
  iVar3 = 0;
  if (iVar9 != 0) {
    iVar3 = iVar6 / iVar9;
  }
  CVar13.super_RwV3d.z = fVar12 + (float)(iVar6 - iVar3 * iVar9);
  CVar13.super_RwV3d.y = fVar11 + (float)(iVar5 - iVar2 * iVar8);
  CVar13.super_RwV3d.x = fVar10 + (float)(iVar4 - iVar1 * iVar7);
  return (CVector)CVar13.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3a6c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 1 | `0x5f3a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f3a6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f3a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x5f3a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x5f3a70` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f3a70` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f3a70` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f3a70` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f3a70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f3a70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3a74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x5f3a74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 18 | `0x5f3a74` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f3a74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f3a74` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f3a74` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f3a74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f3a74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3a78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 25 | `0x5f3a7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 26 | `0x5f3a80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 27 | `0x5f3a84` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 28 | `0x5f3a88` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 29 | `0x5f3a8c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 30 | `0x5f3a90` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 31 | `0x5f3a94` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x5f3a98` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 33 | `0x5f3a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x5f3aa0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5f3aa0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5f3aa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f3aa0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Signed integer division |
| 38 | `0x5f3aa0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f3aa4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5f3aa4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f3aa4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f3aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f3aa8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 44 | `0x5f3aa8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 45 | `0x5f3aac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 46 | `0x5f3ab0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 47 | `0x5f3ab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 48 | `0x5f3ab8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f3ab8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x5f3ab8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5f3ab8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Signed integer division |
| 52 | `0x5f3ab8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f3abc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5f3abc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f3abc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f3abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f3ac0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40a8, 4)` | Integer multiplication |
| 58 | `0x5f3ac0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 59 | `0x5f3ac4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 60 | `0x5f3ac8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 61 | `0x5f3acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x5f3ad0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5f3ad0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x5f3ad0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f3ad0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Signed integer division |
| 66 | `0x5f3ad0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f3ad4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40b0, 4)` | Integer multiplication |
| 68 | `0x5f3ad4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 69 | `0x5f3ad8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 70 | `0x5f3adc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 71 | `0x5f3afc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000015a, 12)` | Return from current function |
| 72 | `0x5f3afc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 73 | `0x5f3afc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 74 | `0x5f3afc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 75 | `0x5f3afc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 76 | `0x5f3afc` | **CAST** | `(unique, 0x1000015a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 227 | 593 | 366 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 102 | 163 | 61 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 100 | 143 | 43 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 98 | 117 | 19 |
| fVar12 | (register, 0x5140, 4) | ? | — | 138 | 171 | 33 |
| fVar11 | (register, 0x5120, 4) | ? | — | 112 | 151 | 39 |
| fVar10 | (register, 0x5100, 4) | ? | — | 33 | 125 | 92 |
| this | (register, 0x4000, 8) | ? | — | 555 | 568 | 13 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 143 | 238 | 95 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 132 | 238 | 106 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 135 | 238 | 103 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 117 | 239 | 122 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 106 | 239 | 133 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 109 | 239 | 130 |
| iVar6 | (register, 0x4000, 4) | ? | — | 157 | 164 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 131 | 144 | 13 |
| iVar4 | (register, 0x4000, 4) | ? | — | 105 | 118 | 13 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 163 | 237 | 74 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 158 | 237 | 79 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 161 | 237 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange3D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x5f3ab8 | INT_MULT@0x5f3ac0 |
| iVar1 | (unique, 0x6bf00, 4) | 0x5f3aa0 | INT_MULT@0x5f3aa8 |
| iVar3 | (unique, 0x6bf00, 4) | 0x5f3ad0 | INT_MULT@0x5f3ad4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3a50 | — |
| block_1 | BlockNode | B1 | 0x5f3aa0 | — |
| block_2 | BlockNode | B2 | 0x5f3aa0 | — |
| block_3 | BlockNode | B3 | 0x5f3ab8 | — |
| block_4 | BlockNode | B4 | 0x5f3ab8 | — |
| block_5 | BlockNode | B5 | 0x5f3ad0 | — |
| block_6 | BlockNode | B6 | 0x5f3ad0 | — |
| stmt_0 | StmtNode | load | 0x5f3a6c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f3a6c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3a6c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3a6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3a6c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3a6c | 5 |
| expr_11 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3a6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3a6c | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f3a70 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f3a70 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3a70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3a70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3a70 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3a70 | 13 |
| expr_27 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3a70 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3a70 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f3a74 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f3a74 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3a74 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3a74 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3a74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f3a74 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3a74 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3a74 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3a78 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3a7c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3a80 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3a84 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3a88 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3a8c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3a90 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3a94 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f3a98 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5f3a9c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3aa0 | 34 |
| expr_69 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3aa0 | 35 |
| expr_71 | ExprNode | (unique, 0x6c000, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5f3aa0 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3aa0 | 37 |
| expr_75 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f3aa0 | 38 |
| expr_77 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5f3aa4 | 39 |
| expr_79 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f3aa4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3aa4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3aa4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3aa8 | 43 |
| expr_87 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x40a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3aa8 | 44 |
| expr_89 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3aac | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3ab0 | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5f3ab4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f3ab8 | 48 |
| expr_97 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3ab8 | 49 |
| expr_99 | ExprNode | (unique, 0x6c000, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5f3ab8 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3ab8 | 51 |
| expr_103 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f3ab8 | 52 |
| expr_105 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5f3abc | 53 |
| expr_107 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f3abc | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3abc | 55 |
| expr_111 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f3abc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f3ac0 | 57 |
| expr_115 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3ac0 | 58 |
| expr_117 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f3ac4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f3ac8 | 60 |
| expr_121 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5f3acc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3ad0 | 62 |
| expr_125 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f3ad0 | 63 |
| expr_127 | ExprNode | (unique, 0x6c000, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5f3ad0 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f3ad0 | 65 |
| expr_131 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f3ad0 | 66 |
| expr_133 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f3ad4 | 67 |
| expr_135 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x40b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f3ad4 | 68 |
| expr_137 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f3ad8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f3adc | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | return | 0x5f3afc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (unique, 0x1000015a, 12) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f3afc | 72 |
| expr_145 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f3afc | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f3afc | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f3afc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f3afc | 76 |
| expr_153 | ExprNode | (unique, 0x1000015a, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3a6c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 1 | 0x5f3a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5f3a6c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f3a6c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f3a6c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f3a6c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f3a6c | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3a6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5f3a70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x5f3a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x5f3a70 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x5f3a70 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5f3a70 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f3a70 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f3a70 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5f3a70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f3a74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x5f3a74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 18 | 0x5f3a74 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f3a74 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x5f3a74 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3a74 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f3a74 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f3a74 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5f3a78 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5f3a7c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x5f3a80 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 27 | 0x5f3a84 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x5f3a88 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x5f3a8c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x5f3a90 | (register, 0x40a0, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a0, 4) | (register, 0x5040, 4) | inferred |
| 31 | 0x5f3a94 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x5f3a98 | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x5f3a9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x5f3aa0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5f3aa0 | (unique, 0x6c000, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5f3aa0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 37 | 0x5f3aa0 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x40a0, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 38 | 0x5f3aa0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 39 | 0x5f3aa4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5f3aa4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f3aa4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f3aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5f3aa8 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x40a0, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x40a0, 4) | inferred |
| 44 | 0x5f3aa8 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 45 | 0x5f3aac | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 46 | 0x5f3ab0 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x5f3ab4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 48 | 0x5f3ab8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x5f3ab8 | (unique, 0x6c000, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5f3ab8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 51 | 0x5f3ab8 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x40a8, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | inferred |
| 52 | 0x5f3ab8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 53 | 0x5f3abc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5f3abc | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f3abc | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f3abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5f3ac0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x40a8, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x40a8, 4) | inferred |
| 58 | 0x5f3ac0 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 59 | 0x5f3ac4 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 60 | 0x5f3ac8 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x5f3acc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x5f3ad0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x5f3ad0 | (unique, 0x6c000, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5f3ad0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 65 | 0x5f3ad0 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x40b0, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 66 | 0x5f3ad0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 67 | 0x5f3ad4 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x40b0, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x40b0, 4) | inferred |
| 68 | 0x5f3ad4 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 69 | 0x5f3ad8 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 70 | 0x5f3adc | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x5f3afc | return (unique, 0x1000015a, 12) |  | (const, 0x0, 8), (unique, 0x1000015a, 12) | inferred |
| 72 | 0x5f3afc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 73 | 0x5f3afc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x5f3afc | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 75 | 0x5f3afc | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 76 | 0x5f3afc | (unique, 0x1000015a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000015a, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3a50\n0x5f3aa0"]
    BB1["Block 1\n0x5f3aa0\n0x5f3aa0"]
    BB2["Block 2\n0x5f3aa0\n0x5f3ab8"]
    BB3["Block 3\n0x5f3ab8\n0x5f3ab8"]
    BB4["Block 4\n0x5f3ab8\n0x5f3ad0"]
    BB5["Block 5\n0x5f3ad0\n0x5f3ad0"]
    BB6["Block 6\n0x5f3ad0\n0x5f3afc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3a50 | 0x5f3aa0 | 0 | 2 |
| 1 | 0x5f3aa0 | 0x5f3aa0 | 1 | 1 |
| 2 | 0x5f3aa0 | 0x5f3ab8 | 2 | 2 |
| 3 | 0x5f3ab8 | 0x5f3ab8 | 1 | 1 |
| 4 | 0x5f3ab8 | 0x5f3ad0 | 2 | 2 |
| 5 | 0x5f3ad0 | 0x5f3ad0 | 1 | 1 |
| 6 | 0x5f3ad0 | 0x5f3afc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3a50\n0x5f3aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3a50 | 0x5f3aff | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange3D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000015a |

## Call Graph

```mermaid
flowchart LR
    GetRandomPointInRange["GetRandomPointInRange"]
    rand_callee["rand"]
    GetRandomPointInRange -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomPointInRange -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomPointInRange -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f3a9c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f3ab4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f3acc` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879358` | — | — | INDIRECTION | No | Yes |
| `0x8d2fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRange3D::GetRandomPointInRange | CRange3D | WRITE | Yes | Yes |

## Class Context: `CRange3D`

```mermaid
classDiagram
    class CRange3D {
        CVector m_vecTopLeft
        CVector m_vecBotRight
        CRange3D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

