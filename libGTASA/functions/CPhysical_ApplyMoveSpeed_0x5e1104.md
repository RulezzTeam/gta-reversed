# Function: `ApplyMoveSpeed`

> **Qualified Name:** `CPhysical::ApplyMoveSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1104` |
| **Signature** | `void ApplyMoveSpeed(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5e1104` .. `0x5e116b` |

## Function Metadata

**Comment:**

Physical.cpp:571
DWARF DIE: a289f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ApplyMoveSpeed(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1104
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyMoveSpeed(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:571
   DWARF DIE: a289f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ApplyMoveSpeed(CPhysical * this) */

void __thiscall CPhysical::ApplyMoveSpeed(CPhysical *this)

{
  float fVar1;
  CMatrix *pCVar2;
  
  fVar1 = CTimer::ms_fTimeStep;
  if (((uint)this->m_nPhysicalFlags & 0x2020) != 0) {
    (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
    (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
    (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
    return;
  }
                    /* Begin: inline float GetTimeStep(void) */
  pCVar2 = (this->super_CEntity).super_CPlaceable.m_pMat;
  pCVar2->tx = pCVar2->tx + CTimer::ms_fTimeStep * (this->m_vecMoveSpeed).super_RwV3d.x;
  pCVar2 = (this->super_CEntity).super_CPlaceable.m_pMat;
  pCVar2->ty = pCVar2->ty + fVar1 * (this->m_vecMoveSpeed).super_RwV3d.y;
  pCVar2 = (this->super_CEntity).super_CPlaceable.m_pMat;
  pCVar2->tz = pCVar2->tz + fVar1 * (this->m_vecMoveSpeed).super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1104` | **LOAD** | `(unique, 0x1000015b, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e1104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e1104` | **COPY** | `(unique, 0x1000018f, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3 | `0x5e110c` | **INT_AND** | `(unique, 0x10000000, 2)` | `(unique, 0x10000193, 4), (const, 0x2020, 4)` | Bitwise AND |
| 4 | `0x5e110c` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| 5 | `0x5e1110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000000, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5e1110` | **CBRANCH** | `` | `(ram, 0x5e1120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5e1114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x5e1114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5e1114` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e1114` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e1114` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e1114` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e1114` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e1114` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e1114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5e1118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x5e1118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e1118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e1118` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1118` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e111c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5e111c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 23 | `0x5e1124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5e1124` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e1124` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e1124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e112c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 28 | `0x5e112c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e112c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e112c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e1130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5e1130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e1138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x5e1138` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5e113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 36 | `0x5e113c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5e113c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e1140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5e1140` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e1140` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e1140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e1144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5e1144` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e1144` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e1144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e1148` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5e1148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e114c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000018f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x5e114c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x5e1150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x5e1150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5e1150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e1154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5e1154` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e1154` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e1154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e1158` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5e1158` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e1158` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e1158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e115c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x5e115c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e1160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000018f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 64 | `0x5e1160` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x5e1164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x5e1164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5e1164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e1168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x5e1168` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 19 | 105 | 86 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 45 | 111 | 66 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 63 | 117 | 54 |
| fVar1 | (unique, 0x1000018f, 4) | ? | — | 58 | 145 | 87 |
| this | (register, 0x4000, 8) | ? | — | 95 | 141 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1104 | — |
| block_1 | BlockNode | B1 | 0x5e1120 | — |
| block_2 | BlockNode | B2 | 0x5e1114 | — |
| stmt_0 | StmtNode | load | 0x5e1104 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015b, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e1104 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1104 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018f, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e110c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 2) (unique, 0x10000193, 4), (const, 0x2020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e110c | 4 |
| expr_9 | ExprNode | (unique, 0x10000193, 4) (unique, 0x1000015b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e1110 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000000, 2), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5e1110 | 6 |
| expr_13 | ExprNode | None (ram, 0x5e1120, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5e1114 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1114 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e1114 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e1114 | 10 |
| expr_21 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e1114 | 11 |
| expr_23 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1114 | 12 |
| expr_25 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1114 | 13 |
| expr_27 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e1114 | 14 |
| expr_29 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5e1114 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5e1118 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1118 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e1118 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1118 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1118 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5e111c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e111c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5e1124 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e1124 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e1124 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1124 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5e112c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e112c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e112c | 29 |
| expr_59 | ExprNode | (unique, 0x10000043, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e112c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5e1130 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1130 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1138 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e1138 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5e113c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e113c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e113c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e1140 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1140 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1140 | 40 |
| expr_81 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1140 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5e1144 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1144 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1144 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1144 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5e1148 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e1148 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e114c | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000018f, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e114c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | store | 0x5e1150 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1150 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1150 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5e1154 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e1154 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e1154 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e1154 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5e1158 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e1158 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e1158 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e1158 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5e115c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e115c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e1160 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000018f, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e1160 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | store | 0x5e1164 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e1164 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e1164 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | return | 0x5e1168 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e1168 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1104 | (unique, 0x1000015b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015b, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e1104 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e1104 | (unique, 0x1000018f, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000018f, 4) | (ram, 0xcdc580, 4) | inferred |
| 3 | 0x5e110c | (unique, 0x10000000, 2) = int_and((unique, 0x10000193, 4), (const, 0x2020, 4)) | (unique, 0x10000000, 2) | (unique, 0x10000193, 4), (const, 0x2020, 4) | inferred |
| 4 | 0x5e110c | (unique, 0x10000193, 4) = cast((unique, 0x1000015b, 4)) | (unique, 0x10000193, 4) | (unique, 0x1000015b, 4) | inferred |
| 5 | 0x5e1110 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000000, 2), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000000, 2), (const, 0x0, 4) | inferred |
| 6 | 0x5e1110 | if ((unique, 0x31500, 1)) goto (ram, 0x5e1120, 1) |  | (ram, 0x5e1120, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5e1114 | *((unique, 0x1000016f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4) | exact |
| 8 | 0x5e1114 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb, 4) | inferred |
| 9 | 0x5e1114 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 10 | 0x5e1114 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e1114 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5e1114 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 13 | 0x5e1114 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e1114 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5e1114 | *((unique, 0x10000187, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | exact |
| 16 | 0x5e1118 | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 17 | 0x5e1118 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe, 4) | inferred |
| 18 | 0x5e1118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 19 | 0x5e1118 | (unique, 0x10000023, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e1118 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e111c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5e111c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 23 | 0x5e1124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5e1124 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e1124 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e1124 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5e112c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 28 | 0x5e112c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 29 | 0x5e112c | (unique, 0x10000043, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e112c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5e1130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5e1130 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x5e1138 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x5e1138 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5e113c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 36 | 0x5e113c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 37 | 0x5e113c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x5e1140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5e1140 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e1140 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e1140 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | inferred |
| 42 | 0x5e1144 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5e1144 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 44 | 0x5e1144 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e1144 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5e1148 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5e1148 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 48 | 0x5e114c | (unique, 0x176400, 4) = float_mult((unique, 0x1000018f, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x1000018f, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x5e114c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x5e1150 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 51 | 0x5e1150 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 52 | 0x5e1150 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 53 | 0x5e1154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5e1154 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e1154 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5e1154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x18, 8) | inferred |
| 57 | 0x5e1158 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5e1158 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 59 | 0x5e1158 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e1158 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5e115c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x5e115c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 63 | 0x5e1160 | (unique, 0x176400, 4) = float_mult((unique, 0x1000018f, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x1000018f, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x5e1160 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x5e1164 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x5e1164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x5e1164 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 68 | 0x5e1168 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x5e1168 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1104\n0x5e1110"]
    BB1["Block 1\n0x5e1120\n0x5e1168"]
    BB2["Block 2\n0x5e1114\n0x5e111c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1104 | 0x5e1110 | 0 | 2 |
| 1 | 0x5e1120 | 0x5e1168 | 1 | 0 |
| 2 | 0x5e1114 | 0x5e111c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1104\n0x5e1113"]
    BB1["Block 1\n0x5e1114\n0x5e111f"]
    BB2["Block 2\n0x5e1120\n0x5e116b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1104 | 0x5e1113 | 4 |
| 1 | 0x5e1114 | 0x5e111f | 3 |
| 2 | 0x5e1120 | 0x5e116b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyMoveSpeed["ApplyMoveSpeed"]
    ApplyMoveSpeed_caller["ApplyMoveSpeed"]
    ApplyMoveSpeed_caller --> ApplyMoveSpeed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943730` | — | — | DATA | No | Yes |
| `0x324d0c` | CPhysical::ApplyMoveSpeed | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878dc8` | — | — | INDIRECTION | No | Yes |
| `0x8d17e0` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
