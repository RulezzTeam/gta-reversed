# Function: `UpdateCrimesQ`

> **Qualified Name:** `CWanted::UpdateCrimesQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605720` |
| **Signature** | `void UpdateCrimesQ(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x605720` .. `0x6057cb` |

## Function Metadata

**Comment:**

Wanted.cpp:756
DWARF DIE: abfc87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateCrimesQ(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605720
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void UpdateCrimesQ(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportCrimeNow @ 0x605bf8 | CWanted
 * TYPE: eCrimeType | eCrimeType
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:756
   DWARF DIE: abfc87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateCrimesQ(CWanted * this) */

void __thiscall CWanted::UpdateCrimesQ(CWanted *this)

{
  eCrimeType CrimeType;
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    CrimeType = *(eCrimeType *)((long)&this->CrimesBeingQd[0].CrimeType + lVar2);
    if (CrimeType != CRIME_NONE) {
      iVar1 = *(int *)((long)&this->CrimesBeingQd[0].TimeOfQing + lVar2);
      if ((iVar1 + 500U < CTimer::m_snTimeInMilliseconds) &&
         ((&this->CrimesBeingQd[0].bAlreadyReported)[lVar2] == false)) {
        ReportCrimeNow(this,CrimeType,
                       (CVector *)((long)&this->CrimesBeingQd[0].Coors.super_RwV3d.x + lVar2),
                       (&this->CrimesBeingQd[0].bPoliceDontReallyCare)[lVar2]);
        (&this->CrimesBeingQd[0].bAlreadyReported)[lVar2] = true;
        iVar1 = *(int *)((long)&this->CrimesBeingQd[0].TimeOfQing + lVar2);
      }
      if (iVar1 + 10000U < CTimer::m_snTimeInMilliseconds) {
        *(undefined4 *)((long)&this->CrimesBeingQd[0].CrimeType + lVar2) = 0;
      }
    }
    lVar2 = lVar2 + 0x28;
  } while (lVar2 != 0x280);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605744` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x605750` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x605750` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x605754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x605754` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x605754` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x605754` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (register, 0x40a0, 8)` | Integer addition |
| 7 | `0x605754` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 8 | `0x605754` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 9 | `0x605758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x605758` | **CBRANCH** | `` | `(ram, 0x6057a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x60575c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x60575c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60575c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000005d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60575c` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (register, 0x40a0, 8)` | Integer addition |
| 15 | `0x60575c` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 16 | `0x60575c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 17 | `0x605764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer addition |
| 18 | `0x60576c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 19 | `0x60576c` | **CBRANCH** | `` | `(ram, 0x605798, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x605774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x605774` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x605774` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000095, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x605774` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x605778` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x605778` | **CBRANCH** | `` | `(ram, 0x605798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60577c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x60577c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60577c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000ad, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60577c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x605780` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x605780` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x605780` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x605780` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x605780` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (register, 0x40a0, 8)` | Integer addition |
| 35 | `0x605780` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 36 | `0x605780` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 37 | `0x605788` | **CALL** | `` | `(ram, 0x605bf8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 38 | `0x605788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x60578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x60578c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x60578c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60578c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000dd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60578c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x605794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x605794` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x605794` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x605794` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (register, 0x40a0, 8)` | Integer addition |
| 48 | `0x605794` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 49 | `0x605794` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 50 | `0x605798` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x2710, 4)` | Integer addition |
| 51 | `0x605798` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x605798` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6057a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 54 | `0x6057a0` | **CBRANCH** | `` | `(ram, 0x6057a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6057a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x6057a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6057a4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6057a4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6057a4` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (register, 0x40a0, 8)` | Integer addition |
| 60 | `0x6057a4` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 61 | `0x6057a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 62 | `0x6057a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x6057a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6057ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x280, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6057b0` | **CBRANCH** | `` | `(ram, 0x605750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6057c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x6057c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CrimeType | (unique, 0x48f00, 4) | ? | — | 49 | 102 | 53 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 336 | 282 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 110 | 336 | 226 |
| iVar1 | (register, 0x4048, 4) | ? | — | 115 | 336 | 221 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 137 | 324 | 187 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 137 | 454 | 317 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 38 | 324 | 286 |
| this | (register, 0x4000, 8) | ? | — | 102 | 427 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | 0x605798 | INT_ADD@0x605798 |
| lVar2 | (register, 0x40a0, 8) | 0x605750 | INT_ADD@0x605754, INT_ADD@0x60575c, PTRADD@0x605774, PTRADD@0x60577c, INT_ADD@0x605780,... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605720 | — |
| block_1 | BlockNode | B1 | 0x605750 | — |
| block_2 | BlockNode | B2 | 0x60575c | — |
| block_3 | BlockNode | B3 | 0x605770 | — |
| block_4 | BlockNode | B4 | 0x60577c | — |
| block_5 | BlockNode | B5 | 0x605798 | — |
| block_6 | BlockNode | B6 | 0x6057a4 | — |
| block_7 | BlockNode | B7 | 0x6057a8 | — |
| block_8 | BlockNode | B8 | 0x6057b4 | — |
| stmt_0 | StmtNode | assignment | 0x605744 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x605750 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x605750 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | load | 0x605754 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x605754 | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x605754 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x605754 | 6 |
| expr_13 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x605754 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x605754 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x605758 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x605758 | 10 |
| expr_21 | ExprNode | None (ram, 0x6057a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x60575c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60575c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60575c | 13 |
| expr_27 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000005d, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60575c | 14 |
| expr_29 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60575c | 15 |
| expr_31 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000135, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60575c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x605764 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1f4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60576c | 18 |
| expr_37 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x60576c | 19 |
| expr_39 | ExprNode | None (ram, 0x605798, 1), (unique, 0x2000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x605774 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x605774 | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x605774 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000095, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x605774 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x605778 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x605778 | 25 |
| expr_51 | ExprNode | None (ram, 0x605798, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x60577c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60577c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60577c | 28 |
| expr_57 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000ad, 8), (const, 0x21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60577c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x605780 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x605780 | 31 |
| expr_63 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000c5, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x605780 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x605780 | 33 |
| expr_67 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x605780 | 34 |
| expr_69 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x605780 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x605780 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000215, 8) | — | — |
| stmt_74 | StmtNode | call | 0x605788 | 37 |
| expr_75 | ExprNode | None (ram, 0x605bf8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_76 | StmtNode | assignment | 0x605788 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | store | 0x60578c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x60578c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60578c | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60578c | 42 |
| expr_85 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000dd, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60578c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x605794 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x605794 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x605794 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000f5, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x605794 | 47 |
| expr_95 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x605794 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x605794 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x605798 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x2710, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x605798 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x605798 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6057a0 | 53 |
| expr_107 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6057a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x6057a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_110 | StmtNode | store | 0x6057a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6057a4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6057a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6057a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6057a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6057a4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6057a4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6057a8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6057a8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6057ac | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x280, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6057b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x605750, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | return | 0x6057c8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6057c8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605744 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x605750 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x605750 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x605754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x605754 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x605754 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 6 | 0x605754 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (register, 0x40a0, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (register, 0x40a0, 8) | exact |
| 7 | 0x605754 | (unique, 0x100001ed, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000011d, 8) | inferred |
| 8 | 0x605754 | (unique, 0xc000, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8) | inferred |
| 9 | 0x605758 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x605758 | if ((unique, 0x31500, 1)) goto (ram, 0x6057a8, 1) |  | (ram, 0x6057a8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x60575c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x60575c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x60575c | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000005d, 8), (const, 0x10, 8) | inferred |
| 14 | 0x60575c | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (register, 0x40a0, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (register, 0x40a0, 8) | exact |
| 15 | 0x60575c | (unique, 0x100001fd, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000135, 8) | inferred |
| 16 | 0x60575c | (unique, 0xc000, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8) | inferred |
| 17 | 0x605764 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1f4, 4) | exact |
| 18 | 0x60576c | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x60576c | if ((unique, 0x2000, 1)) goto (ram, 0x605798, 1) |  | (ram, 0x605798, 1), (unique, 0x2000, 1) | inferred |
| 20 | 0x605774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x605774 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x605774 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000095, 8), (const, 0x20, 8) | inferred |
| 23 | 0x605774 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x605778 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x605778 | if ((unique, 0x31300, 1)) goto (ram, 0x605798, 1) |  | (ram, 0x605798, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x60577c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x60577c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x60577c | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x21, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000ad, 8), (const, 0x21, 8) | inferred |
| 29 | 0x60577c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000165, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x605780 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x605780 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x14, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000c5, 8), (const, 0x14, 8) | inferred |
| 32 | 0x605780 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x605780 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x605780 | (unique, 0x10000215, 8) = (unique, 0x1000020d, 8) + (register, 0x40a0, 8) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x605780 | (unique, 0x1000020d, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001dd, 8) | inferred |
| 36 | 0x605780 | (unique, 0x23700, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x23700, 8) | (unique, 0x10000215, 8) | inferred |
| 37 | 0x605788 | (ram, 0x605bf8, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x4a100, 1)) |  | (ram, 0x605bf8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 38 | 0x605788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 39 | 0x60578c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x60578c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 41 | 0x60578c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x60578c | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x20, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000dd, 8), (const, 0x20, 8) | inferred |
| 43 | 0x60578c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000195, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 44 | 0x605794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x605794 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x605794 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000f5, 8), (const, 0x10, 8) | inferred |
| 47 | 0x605794 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (register, 0x40a0, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (register, 0x40a0, 8) | exact |
| 48 | 0x605794 | (unique, 0x1000021d, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001ad, 8) | inferred |
| 49 | 0x605794 | (unique, 0xc000, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8) | inferred |
| 50 | 0x605798 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x2710, 4) | exact |
| 51 | 0x605798 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x605798 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x6057a0 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x6057a0 | if ((unique, 0x2000, 1)) goto (ram, 0x6057a8, 1) |  | (ram, 0x6057a8, 1), (unique, 0x2000, 1) | inferred |
| 55 | 0x6057a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x6057a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 57 | 0x6057a4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x6057a4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6057a4 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (register, 0x40a0, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (register, 0x40a0, 8) | exact |
| 60 | 0x6057a4 | (unique, 0x1000022d, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001bd, 8) | inferred |
| 61 | 0x6057a4 | (unique, 0xc000, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8) | inferred |
| 62 | 0x6057a8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 63 | 0x6057a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x6057ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x280, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x280, 8) | inferred |
| 65 | 0x6057b0 | if ((register, 0x108, 1)) goto (ram, 0x605750, 1) |  | (ram, 0x605750, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6057c8 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x6057c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x605720\n0x60574c"]
    BB1["Block 1\n0x605750\n0x605758"]
    BB2["Block 2\n0x60575c\n0x60576c"]
    BB3["Block 3\n0x605770\n0x605778"]
    BB4["Block 4\n0x60577c\n0x605794"]
    BB5["Block 5\n0x605798\n0x6057a0"]
    BB6["Block 6\n0x6057a4\n0x6057a4"]
    BB7["Block 7\n0x6057a8\n0x6057b0"]
    BB8["Block 8\n0x6057b4\n0x6057c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605720 | 0x60574c | 0 | 1 |
| 1 | 0x605750 | 0x605758 | 2 | 2 |
| 2 | 0x60575c | 0x60576c | 1 | 2 |
| 3 | 0x605770 | 0x605778 | 1 | 2 |
| 4 | 0x60577c | 0x605794 | 1 | 1 |
| 5 | 0x605798 | 0x6057a0 | 3 | 2 |
| 6 | 0x6057a4 | 0x6057a4 | 1 | 1 |
| 7 | 0x6057a8 | 0x6057b0 | 3 | 2 |
| 8 | 0x6057b4 | 0x6057c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x605720\n0x60574f"]
    BB1["Block 1\n0x605750\n0x60575b"]
    BB2["Block 2\n0x60575c\n0x60576f"]
    BB3["Block 3\n0x605770\n0x60577b"]
    BB4["Block 4\n0x60577c\n0x605797"]
    BB5["Block 5\n0x605798\n0x6057a3"]
    BB6["Block 6\n0x6057a4\n0x6057a7"]
    BB7["Block 7\n0x6057a8\n0x6057b3"]
    BB8["Block 8\n0x6057b4\n0x6057cb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605720 | 0x60574f | 12 |
| 1 | 0x605750 | 0x60575b | 3 |
| 2 | 0x60575c | 0x60576f | 5 |
| 3 | 0x605770 | 0x60577b | 3 |
| 4 | 0x60577c | 0x605797 | 7 |
| 5 | 0x605798 | 0x6057a3 | 3 |
| 6 | 0x6057a4 | 0x6057a7 | 1 |
| 7 | 0x6057a8 | 0x6057b3 | 3 |
| 8 | 0x6057b4 | 0x6057cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605bf8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCrimesQ["UpdateCrimesQ"]
    ReportCrimeNow_callee["ReportCrimeNow"]
    UpdateCrimesQ -->|"call"| ReportCrimeNow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportCrimeNow` | `CWanted` | `0x605bf8` | `0x605788` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ad0` | — | — | INDIRECTION | No | Yes |
| `0x8d4c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWanted::UpdateCrimesQ | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

