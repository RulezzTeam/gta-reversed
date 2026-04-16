# Function: `ClearQdCrimes`

> **Qualified Name:** `CWanted::ClearQdCrimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604df0` |
| **Signature** | `void ClearQdCrimes(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x604df0` .. `0x604e33` |

## Function Metadata

**Comment:**

Wanted.cpp:696
DWARF DIE: abeadd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearQdCrimes(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604df0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void ClearQdCrimes(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:696
   DWARF DIE: abeadd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearQdCrimes(CWanted * this) */

void __thiscall CWanted::ClearQdCrimes(CWanted *this)

{
                    /* Unresolved local var: Int32 C@[???] */
  this->CrimesBeingQd[0].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[1].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[2].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[3].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[4].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[5].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[6].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[7].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[8].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[9].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[10].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xb].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xc].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xd].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xe].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xf].CrimeType = CRIME_NONE;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x604df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604df0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x604df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x604df4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x604df4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x604df4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x604df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x604df8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x604df8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x604df8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x604dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x604dfc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x604dfc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x604dfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x604e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x604e00` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x604e00` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x604e00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x604e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x604e04` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x604e04` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x604e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x604e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x604e08` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x604e08` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x604e08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x604e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x604e0c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x604e0c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x604e0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x604e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x604e10` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x604e10` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x604e10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x604e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x604e14` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x604e14` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x604e14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x604e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x604e18` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x604e18` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x604e18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x604e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x604e1c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x604e1c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x604e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x604e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x604e20` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x604e20` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x604e20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x604e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x604e24` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x604e24` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x604e24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x604e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x604e28` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x604e28` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x604e28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x604e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x604e2c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x604e2c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x604e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x604e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 50 | 94 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604df0 | — |
| stmt_0 | StmtNode | store | 0x604df0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604df0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604df0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x604df4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604df4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x604df4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x604df4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | store | 0x604df8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x604df8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x604df8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604df8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | store | 0x604dfc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x604dfc | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x604dfc | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x604dfc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | store | 0x604e00 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604e00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x604e00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x604e00 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x604e04 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604e04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x604e04 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x604e04 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | store | 0x604e08 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x604e08 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x604e08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000098, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x604e08 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | store | 0x604e0c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x604e0c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x604e0c | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x604e0c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | store | 0x604e10 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x604e10 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x604e10 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x604e10 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | store | 0x604e14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x604e14 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x604e14 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x604e14 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | store | 0x604e18 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x604e18 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x604e18 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x604e18 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | store | 0x604e1c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x604e1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x604e1c | 45 |
| expr_91 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x604e1c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x604e20 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x604e20 | 48 |
| expr_97 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x604e20 | 49 |
| expr_99 | ExprNode | (unique, 0x10000128, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x604e20 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | store | 0x604e24 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x604e24 | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x604e24 | 53 |
| expr_107 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x604e24 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | store | 0x604e28 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x604e28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x604e28 | 57 |
| expr_115 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x604e28 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | store | 0x604e2c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x604e2c | 60 |
| expr_121 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x604e2c | 61 |
| expr_123 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x604e2c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0xf, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | return | 0x604e30 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604df0 | *((unique, 0x10000008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 4) | exact |
| 1 | 0x604df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x604df0 | (unique, 0x10000008, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x604df4 | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 4 | 0x604df4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x604df4 | (unique, 0x10000020, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x604df4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 7 | 0x604df8 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 8 | 0x604df8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x604df8 | (unique, 0x10000038, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x604df8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 11 | 0x604dfc | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 12 | 0x604dfc | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x604dfc | (unique, 0x10000050, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x604dfc | (unique, 0xc000, 8) = ptradd((unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 15 | 0x604e00 | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 16 | 0x604e00 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x604e00 | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x604e00 | (unique, 0xc000, 8) = ptradd((unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 19 | 0x604e04 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 20 | 0x604e04 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x604e04 | (unique, 0x10000080, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x604e04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 23 | 0x604e08 | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 24 | 0x604e08 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x604e08 | (unique, 0x10000098, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x604e08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000088, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 27 | 0x604e0c | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 28 | 0x604e0c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x604e0c | (unique, 0x100000b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x604e0c | (unique, 0xc000, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 31 | 0x604e10 | *((unique, 0x100000c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | exact |
| 32 | 0x604e10 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x604e10 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x604e10 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 35 | 0x604e14 | *((unique, 0x100000e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | exact |
| 36 | 0x604e14 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x604e14 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x604e14 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 39 | 0x604e18 | *((unique, 0x100000f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | exact |
| 40 | 0x604e18 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x604e18 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x604e18 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e8, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 43 | 0x604e1c | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 44 | 0x604e1c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x604e1c | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x604e1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000100, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 47 | 0x604e20 | *((unique, 0x10000128, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | exact |
| 48 | 0x604e20 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x604e20 | (unique, 0x10000128, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x604e20 | (unique, 0xc000, 8) = ptradd((unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 51 | 0x604e24 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 52 | 0x604e24 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 53 | 0x604e24 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x604e24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000130, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 55 | 0x604e28 | *((unique, 0x10000158, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | exact |
| 56 | 0x604e28 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x604e28 | (unique, 0x10000158, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x604e28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000148, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 59 | 0x604e2c | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 60 | 0x604e2c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 61 | 0x604e2c | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x604e2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000160, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 63 | 0x604e30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604df0\n0x604e30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604df0 | 0x604e30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604df0\n0x604e33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604df0 | 0x604e33 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearQdCrimes["ClearQdCrimes"]
    ClearQdCrimes_caller["ClearQdCrimes"]
    ClearQdCrimes_caller --> ClearQdCrimes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearQdCrimes` | `CWanted` | `0x330950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949558` | — | — | DATA | No | Yes |
| `0x33095c` | CWanted::ClearQdCrimes | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879a98` | — | — | INDIRECTION | No | Yes |
| `0x8d4b20` | — | — | DATA | No | Yes |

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

