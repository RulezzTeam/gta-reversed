# Function: `IsWithinArea`

> **Qualified Name:** `CPlaceable::IsWithinArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec158` |
| **Signature** | `Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1, float x2, float y2, float z2)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5ec158` .. `0x5ec1d3` |

## Function Metadata

**Comment:**

Placeable.cpp:456
DWARF DIE: a36f46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1, float x2, float y2, float z2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec158
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1, float x2, float y2, float z2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlaceable * | CPlaceable
 */

/* Placeable.cpp:456
   DWARF DIE: a36f46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1,
   float x2, float y2, float z2) */

Bool8 __thiscall
CPlaceable::IsWithinArea(CPlaceable *this,float x1,float y1,float z1,float x2,float y2,float z2)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float temp_float;
  
                    /* Unresolved local var: CVector posn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar7 = x1;
  if (x1 <= x2) {
    fVar7 = x2;
  }
  fVar2 = (float)NEON_fminnm(x1,x2);
  pCVar1 = &this->m_transform;
  if (this->m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&this->m_pMat->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  fVar4 = y1;
  if (y1 <= y2) {
    fVar4 = y2;
  }
  fVar3 = (float)NEON_fminnm(y1,y2);
  fVar5 = (float)NEON_fminnm(z1,z2);
  if (z1 <= z2) {
    z1 = z2;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.y;
  fVar9 = (pCVar1->m_translate).super_RwV3d.z;
  return fVar9 <= z1 &&
         (fVar5 <= fVar9 &&
         (fVar6 <= fVar4 && ((fVar2 <= fVar8 && fVar8 <= fVar7) && fVar3 <= fVar6)));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ec158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ec15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ec160` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5ec160` | **CBRANCH** | `` | `(ram, 0x5ec164, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ec160` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 6 | `0x5ec160` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x5ec164` | **CALLOTHER** | `(unique, 0x100000e1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x5ec164` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ec164` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| 10 | `0x5ec168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ec16c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5ec170` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5ec170` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5ec170` | **COPY** | `(unique, 0x100000bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x5ec170` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000e5, 8)` | Direct copy/assignment of a value |
| 16 | `0x5ec170` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x5ec174` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 18 | `0x5ec174` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ec174` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ec174` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ec178` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 22 | `0x5ec178` | **CBRANCH** | `` | `(ram, 0x5ec17c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5ec178` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 24 | `0x5ec178` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x5ec17c` | **CALLOTHER** | `(unique, 0x100000ed, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x5ec17c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5ec17c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| 28 | `0x5ec180` | **CALLOTHER** | `(unique, 0x100000f1, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x5ec180` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 30 | `0x5ec184` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 31 | `0x5ec184` | **CBRANCH** | `` | `(ram, 0x5ec188, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5ec184` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5ec188` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x5ec188` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x5ec188` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5ec188` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ec188` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ec188` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ec188` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5ec188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ec188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ec18c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 43 | `0x5ec198` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5ec19c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 45 | `0x5ec1a0` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 46 | `0x5ec1ac` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x100, 1)` | Boolean AND |
| 47 | `0x5ec1b0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 48 | `0x5ec1b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5ec1b8` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 50 | `0x5ec1c4` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x24900, 1)` | Boolean AND |
| 51 | `0x5ec1c8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 52 | `0x5ec1cc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 53 | `0x5ec1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x5ec1d0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x1 | (register, 0x5000, 4) | ? | — | 14 | 352 | 338 |
| z1 | (unique, 0x100000cd, 4) | ? | — | 222 | 348 | 126 |
| z1 | (register, 0x5040, 4) | ? | — | 180 | 222 | 42 |
| z1 | (register, 0x5040, 4) | ? | — | 62 | 222 | 160 |
| y1 | (register, 0x5020, 4) | ? | — | 54 | 350 | 296 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 186 | 336 | 150 |
| pCVar1 | (unique, 0x100000bd, 8) | ? | — | 186 | 346 | 160 |
| pCVar1 | (unique, 0x100000c5, 8) | ? | — | 186 | 347 | 161 |
| y2 | (register, 0x5080, 4) | ? | — | 54 | 349 | 295 |
| this | (register, 0x4000, 8) | ? | — | 330 | 331 | 1 |
| x2 | (register, 0x5060, 4) | ? | — | 14 | 351 | 337 |
| fVar3 | (register, 0x5020, 4) | ? | — | 278 | 355 | 77 |
| fVar2 | (register, 0x5000, 4) | ? | — | 265 | 353 | 88 |
| z2 | (register, 0x50a0, 4) | ? | — | 62 | 348 | 286 |
| fVar5 | (register, 0x5080, 4) | ? | — | 292 | 356 | 64 |
| fVar4 | (unique, 0x100000d1, 4) | ? | — | 227 | 349 | 122 |
| fVar4 | (unique, 0x100000d5, 4) | ? | — | 227 | 350 | 123 |
| fVar4 | (register, 0x5060, 4) | ? | — | 147 | 227 | 80 |
| fVar7 | (unique, 0x100000d9, 4) | ? | — | 232 | 351 | 119 |
| fVar7 | (unique, 0x100000dd, 4) | ? | — | 232 | 352 | 120 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 114 | 232 | 118 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 76 | 278 | 202 |
| fVar9 | (register, 0x5200, 4) | ? | — | 82 | 292 | 210 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 44 | 265 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x1 | float | 1 |
| z1 | float | 3 |
| y1 | float | 1 |
| y2 | float | 1 |
| this | CPlaceable * | 1 |
| x2 | float | 1 |
| z2 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| z1 | (register, 0x5040, 4) | 0x5ec188 | FLOAT_LESSEQUAL@0x5ec1c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ec170 | PTRSUB@0x5ec174, PTRSUB@0x5ec188, PTRSUB@0x5ec188 |
| fVar4 | (register, 0x5060, 4) | 0x5ec17c | FLOAT_LESSEQUAL@0x5ec1b0 |
| fVar7 | (register, 0x50c0, 4) | 0x5ec164 | FLOAT_LESSEQUAL@0x5ec198 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 59

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec158 | — |
| block_1 | BlockNode | B1 | 0x5ec160 | — |
| block_2 | BlockNode | B2 | 0x5ec164 | — |
| block_3 | BlockNode | B3 | 0x5ec170 | — |
| block_4 | BlockNode | B4 | 0x5ec170 | — |
| block_5 | BlockNode | B5 | 0x5ec178 | — |
| block_6 | BlockNode | B6 | 0x5ec17c | — |
| block_7 | BlockNode | B7 | 0x5ec184 | — |
| block_8 | BlockNode | B8 | 0x5ec188 | — |
| stmt_0 | StmtNode | load | 0x5ec158 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ec158 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ec15c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ec160 | 3 |
| expr_7 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5ec160 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ec164, 1), (unique, 0x177b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ec160 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ec160 | 6 |
| expr_13 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5ec164 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e1, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec164 | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000dd, 4), (unique, 0x100000d9, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec164 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ec168 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ec16c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5ec170 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec170 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ec170 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ec170 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ec170 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5ec174 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ec174 | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ec174 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ec174 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec178 | 21 |
| expr_43 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5ec178 | 22 |
| expr_45 | ExprNode | None (ram, 0x5ec17c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec178 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ec178 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d5, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5ec17c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec17c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (unique, 0x100000d5, 4), (unique, 0x100000d1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ec17c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ed, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5ec180 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f1, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5ec180 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (unique, 0x100000f1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ec184 | 30 |
| expr_61 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5ec184 | 31 |
| expr_63 | ExprNode | None (ram, 0x5ec188, 1), (unique, 0x177b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ec184 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cd, 4) (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5ec188 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5ec188 | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ec188 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x100000cd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ec188 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ec188 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ec188 | 38 |
| expr_77 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ec188 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ec188 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ec188 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ec18c | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ec198 | 43 |
| expr_87 | ExprNode | (unique, 0x5d00, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ec19c | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ec1a0 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ec1ac | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 1) (unique, 0x24900, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ec1b0 | 47 |
| expr_95 | ExprNode | (unique, 0x5d00, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ec1b4 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ec1b8 | 49 |
| expr_99 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (unique, 0x24900, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ec1c4 | 50 |
| expr_101 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (unique, 0x24900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ec1c8 | 51 |
| expr_103 | ExprNode | (unique, 0x5d00, 1) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ec1cc | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (unique, 0x24900, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5ec1d0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ec1d0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ec158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ec15c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5ec160 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x5ec160 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ec164, 1) |  | (ram, 0x5ec164, 1), (unique, 0x177b00, 1) | inferred |
| 5 | 0x5ec160 | (unique, 0x100000d9, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000d9, 4) | (register, 0x5060, 4) | inferred |
| 6 | 0x5ec160 | (unique, 0x100000dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000dd, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x5ec164 | (unique, 0x100000e1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x100000e1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x5ec164 | (register, 0x50c0, 4) = phi((unique, 0x100000dd, 4), (unique, 0x100000d9, 4)) | (register, 0x50c0, 4) | (unique, 0x100000dd, 4), (unique, 0x100000d9, 4) | inferred |
| 9 | 0x5ec164 | (register, 0x5000, 4) = cast((unique, 0x100000e1, 4)) | (register, 0x5000, 4) | (unique, 0x100000e1, 4) | inferred |
| 10 | 0x5ec168 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x5ec16c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ec170 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5ec170 | (unique, 0x3b500, 8) = phi((unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | inferred |
| 14 | 0x5ec170 | (unique, 0x100000bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000bd, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5ec170 | (unique, 0x100000c5, 8) = copy((unique, 0x100000e5, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000e5, 8) | inferred |
| 16 | 0x5ec170 | (unique, 0x100000e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e5, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5ec174 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 18 | 0x5ec174 | (unique, 0x10000055, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ec174 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5ec174 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ec178 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x5ec178 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ec17c, 1) |  | (ram, 0x5ec17c, 1), (unique, 0x177b00, 1) | inferred |
| 23 | 0x5ec178 | (unique, 0x100000d1, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000d1, 4) | (register, 0x5080, 4) | inferred |
| 24 | 0x5ec178 | (unique, 0x100000d5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000d5, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x5ec17c | (unique, 0x100000ed, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x100000ed, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x5ec17c | (register, 0x5060, 4) = phi((unique, 0x100000d5, 4), (unique, 0x100000d1, 4)) | (register, 0x5060, 4) | (unique, 0x100000d5, 4), (unique, 0x100000d1, 4) | inferred |
| 27 | 0x5ec17c | (register, 0x5020, 4) = cast((unique, 0x100000ed, 4)) | (register, 0x5020, 4) | (unique, 0x100000ed, 4) | inferred |
| 28 | 0x5ec180 | (unique, 0x100000f1, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x100000f1, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x5ec180 | (register, 0x5080, 4) = cast((unique, 0x100000f1, 4)) | (register, 0x5080, 4) | (unique, 0x100000f1, 4) | inferred |
| 30 | 0x5ec184 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x5ec184 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ec188, 1) |  | (ram, 0x5ec188, 1), (unique, 0x177b00, 1) | inferred |
| 32 | 0x5ec184 | (unique, 0x100000cd, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000cd, 4) | (register, 0x50a0, 4) | inferred |
| 33 | 0x5ec188 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x5ec188 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x5ec188 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (unique, 0x100000cd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100000cd, 4) | inferred |
| 36 | 0x5ec188 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5ec188 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5ec188 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5ec188 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5ec188 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5ec188 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5ec18c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x5ec198 | (unique, 0x5d00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x5d00, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x5ec19c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x5ec1a0 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 46 | 0x5ec1ac | (unique, 0x24900, 1) = bool_and((unique, 0x24900, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x24900, 1), (register, 0x100, 1) | inferred |
| 47 | 0x5ec1b0 | (unique, 0x5d00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x5d00, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x5ec1b4 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 49 | 0x5ec1b8 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 50 | 0x5ec1c4 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x24900, 1) | inferred |
| 51 | 0x5ec1c8 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x5d00, 1) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x5ec1cc | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 53 | 0x5ec1d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x5ec1d0 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec158\n0x5ec160"]
    BB1["Block 1\n0x5ec160\n0x5ec160"]
    BB2["Block 2\n0x5ec164\n0x5ec170"]
    BB3["Block 3\n0x5ec170\n0x5ec170"]
    BB4["Block 4\n0x5ec170\n0x5ec178"]
    BB5["Block 5\n0x5ec178\n0x5ec178"]
    BB6["Block 6\n0x5ec17c\n0x5ec184"]
    BB7["Block 7\n0x5ec184\n0x5ec184"]
    BB8["Block 8\n0x5ec188\n0x5ec1d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec158 | 0x5ec160 | 0 | 2 |
| 1 | 0x5ec160 | 0x5ec160 | 1 | 1 |
| 2 | 0x5ec164 | 0x5ec170 | 2 | 2 |
| 3 | 0x5ec170 | 0x5ec170 | 1 | 1 |
| 4 | 0x5ec170 | 0x5ec178 | 2 | 2 |
| 5 | 0x5ec178 | 0x5ec178 | 1 | 1 |
| 6 | 0x5ec17c | 0x5ec184 | 2 | 2 |
| 7 | 0x5ec184 | 0x5ec184 | 1 | 1 |
| 8 | 0x5ec188 | 0x5ec1d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec158\n0x5ec1d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec158 | 0x5ec1d3 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x1 | float |
| parameter | z1 | float |
| parameter | y1 | float |
| parameter | y2 | float |
| parameter | this | CPlaceable * |
| parameter | x2 | float |
| parameter | z2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWithinArea["IsWithinArea"]
    IsWithinArea_caller["IsWithinArea"]
    IsWithinArea_caller --> IsWithinArea
    None_callee[""]
    IsWithinArea -->|"call"| None_callee
    None_callee[""]
    IsWithinArea -->|"call"| None_callee
    None_callee[""]
    IsWithinArea -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsWithinArea` | `CPlaceable` | `0x330290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ec164` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ec17c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ec180` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491f8` | — | — | DATA | No | Yes |
| `0x33029c` | CPlaceable::IsWithinArea | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879030` | — | — | INDIRECTION | No | Yes |
| `0x8d23c8` | — | — | DATA | No | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
