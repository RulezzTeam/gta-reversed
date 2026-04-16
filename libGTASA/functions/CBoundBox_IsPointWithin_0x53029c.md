# Function: `IsPointWithin`

> **Qualified Name:** `CBoundBox::IsPointWithin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53029c` |
| **Signature** | `bool IsPointWithin(CBoundBox * this, CVector * vecTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CBoundBox` |
| **Class** | `CBoundBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x53029c` .. `0x5302ff` |

## Function Metadata

**Comment:**

stuntjump.cpp:50
DWARF DIE: 75270b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPointWithin(CBoundBox * this, CVector * vecTest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53029c
 * Qualified namespace: CBoundBox
 * Class / struct (namespace): CBoundBox
 * Signature: bool IsPointWithin(CBoundBox * this, CVector * vecTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CBoundBox * | CBoundBox
 */

/* stuntjump.cpp:50
   DWARF DIE: 75270b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPointWithin(CBoundBox * this, CVector * vecTest) */

bool __thiscall CBoundBox::IsPointWithin(CBoundBox *this,CVector *vecTest)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (vecTest->super_RwV3d).x;
  if (((((this->m_vecMin).super_RwV3d.x <= fVar1) &&
       (fVar2 = (vecTest->super_RwV3d).y, (this->m_vecMin).super_RwV3d.y <= fVar2)) &&
      (fVar3 = (vecTest->super_RwV3d).z, (this->m_vecMin).super_RwV3d.z <= fVar3)) &&
     (((fVar1 <= (this->m_vecMax).super_RwV3d.x && (fVar2 <= (this->m_vecMax).super_RwV3d.y)) &&
      (fVar3 <= (this->m_vecMax).super_RwV3d.z)))) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53029c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 1 | `0x53029c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53029c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5302a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 4 | `0x5302a0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5302a0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5302a0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5302a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x5302a8` | **CBRANCH** | `` | `(ram, 0x5302f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5302ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5302ac` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5302ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5302b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5302b0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5302b0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5302b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5302b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 17 | `0x5302b8` | **CBRANCH** | `` | `(ram, 0x5302f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5302bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5302bc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5302bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5302c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5302c0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5302c0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5302c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5302c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 26 | `0x5302c8` | **CBRANCH** | `` | `(ram, 0x5302f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5302cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 28 | `0x5302cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5302cc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5302cc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5302d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 32 | `0x5302d4` | **CBRANCH** | `` | `(ram, 0x5302f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5302d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5302d8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5302d8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5302d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5302e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x5302e0` | **CBRANCH** | `` | `(ram, 0x5302f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5302e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5302e4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5302e4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5302e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5302ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5302ec` | **CBRANCH** | `` | `(ram, 0x5302f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5302f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x5302f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x5302fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x5302fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTest | (register, 0x4008, 8) | ? | — | 270 | 276 | 6 |
| fVar2 | (register, 0x5020, 4) | ? | — | 27 | 215 | 188 |
| fVar3 | (register, 0x5040, 4) | ? | — | 53 | 219 | 166 |
| this | (register, 0x4000, 8) | ? | — | 271 | 284 | 13 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 211 | 210 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTest | CVector * | 1 |
| this | CBoundBox * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53029c | — |
| block_1 | BlockNode | B1 | 0x5302ac | — |
| block_2 | BlockNode | B2 | 0x5302bc | — |
| block_3 | BlockNode | B3 | 0x5302cc | — |
| block_4 | BlockNode | B4 | 0x5302d8 | — |
| block_5 | BlockNode | B5 | 0x5302e4 | — |
| block_6 | BlockNode | B6 | 0x5302f8 | — |
| block_7 | BlockNode | B7 | 0x5302f0 | — |
| stmt_0 | StmtNode | load | 0x53029c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53029c | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53029c | 2 |
| expr_5 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5302a0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5302a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5302a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5302a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5302a4 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5302a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5302f0, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5302ac | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5302ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5302ac | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5302b0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5302b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5302b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5302b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5302b4 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5302b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x5302f0, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5302bc | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5302bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5302bc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5302c0 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5302c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5302c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5302c0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5302c4 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5302c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5302f0, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5302cc | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5302cc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5302cc | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5302cc | 30 |
| expr_61 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5302d4 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5302d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x5302f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5302d8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5302d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5302d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5302d8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5302e0 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5302e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5302f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5302e4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5302e4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5302e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5302e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5302ec | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5302ec | 44 |
| expr_89 | ExprNode | None (ram, 0x5302f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | return | 0x5302f4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5302f4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | return | 0x5302fc | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5302fc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53029c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 1 | 0x53029c | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53029c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5302a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 4 | 0x5302a0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5302a0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5302a0 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5302a4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x5302a8 | if ((register, 0x100, 1)) goto (ram, 0x5302f0, 1) |  | (ram, 0x5302f0, 1), (register, 0x100, 1) | inferred |
| 9 | 0x5302ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5302ac | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5302ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5302b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5302b0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5302b0 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5302b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5302b4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x5302b8 | if ((register, 0x100, 1)) goto (ram, 0x5302f0, 1) |  | (ram, 0x5302f0, 1), (register, 0x100, 1) | inferred |
| 18 | 0x5302bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5302bc | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5302bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5302c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5302c0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5302c0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5302c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5302c4 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x5302c8 | if ((register, 0x100, 1)) goto (ram, 0x5302f0, 1) |  | (ram, 0x5302f0, 1), (register, 0x100, 1) | inferred |
| 27 | 0x5302cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 28 | 0x5302cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x5302cc | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5302cc | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5302d4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x5302d4 | if ((unique, 0x2800, 1)) goto (ram, 0x5302f0, 1) |  | (ram, 0x5302f0, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x5302d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5302d8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x5302d8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5302d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5302e0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5302e0 | if ((unique, 0x2800, 1)) goto (ram, 0x5302f0, 1) |  | (ram, 0x5302f0, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x5302e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5302e4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 41 | 0x5302e4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5302e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5302ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5302ec | if ((unique, 0x2b00, 1)) goto (ram, 0x5302f8, 1) |  | (ram, 0x5302f8, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x5302f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x5302f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x5302fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x5302fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x53029c\n0x5302a8"]
    BB1["Block 1\n0x5302ac\n0x5302b8"]
    BB2["Block 2\n0x5302bc\n0x5302c8"]
    BB3["Block 3\n0x5302cc\n0x5302d4"]
    BB4["Block 4\n0x5302d8\n0x5302e0"]
    BB5["Block 5\n0x5302e4\n0x5302ec"]
    BB6["Block 6\n0x5302f8\n0x5302fc"]
    BB7["Block 7\n0x5302f0\n0x5302f4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53029c | 0x5302a8 | 0 | 2 |
| 1 | 0x5302ac | 0x5302b8 | 1 | 2 |
| 2 | 0x5302bc | 0x5302c8 | 1 | 2 |
| 3 | 0x5302cc | 0x5302d4 | 1 | 2 |
| 4 | 0x5302d8 | 0x5302e0 | 1 | 2 |
| 5 | 0x5302e4 | 0x5302ec | 1 | 2 |
| 6 | 0x5302f8 | 0x5302fc | 1 | 0 |
| 7 | 0x5302f0 | 0x5302f4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x53029c\n0x5302ab"]
    BB1["Block 1\n0x5302ac\n0x5302bb"]
    BB2["Block 2\n0x5302bc\n0x5302cb"]
    BB3["Block 3\n0x5302cc\n0x5302d7"]
    BB4["Block 4\n0x5302d8\n0x5302e3"]
    BB5["Block 5\n0x5302e4\n0x5302ef"]
    BB6["Block 6\n0x5302f0\n0x5302f7"]
    BB7["Block 7\n0x5302f8\n0x5302ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53029c | 0x5302ab | 4 |
| 1 | 0x5302ac | 0x5302bb | 4 |
| 2 | 0x5302bc | 0x5302cb | 4 |
| 3 | 0x5302cc | 0x5302d7 | 3 |
| 4 | 0x5302d8 | 0x5302e3 | 3 |
| 5 | 0x5302e4 | 0x5302ef | 3 |
| 6 | 0x5302f0 | 0x5302f7 | 2 |
| 7 | 0x5302f8 | 0x5302ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTest | CVector * |
| parameter | this | CBoundBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8732f8` | — | — | INDIRECTION | No | Yes |
| `0x8bb308` | — | — | DATA | No | Yes |

## Class Context: `CBoundBox`

```mermaid
classDiagram
    class CBoundBox {
        CVector m_vecMin
        CVector m_vecMax
        IsPointWithin()
    }
    note "No inheritance relations found"
```

