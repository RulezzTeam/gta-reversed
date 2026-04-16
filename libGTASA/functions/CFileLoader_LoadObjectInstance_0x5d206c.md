# Function: `LoadObjectInstance`

> **Qualified Name:** `CFileLoader::LoadObjectInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d206c` |
| **Signature** | `CEntity * LoadObjectInstance(char * pLine)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5d206c` .. `0x5d20fb` |

## Function Metadata

**Comment:**

FileLoader.cpp:1667
DWARF DIE: 9c3ad0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d206c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: CEntity * LoadObjectInstance(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: LoadObjectInstance @ 0x5d20fc | CFileLoader
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 */

/* FileLoader.cpp:1667
   DWARF DIE: 9c3ad0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CFileLoader::LoadObjectInstance(char *pLine)

{
  long lVar1;
  CEntity *pCVar2;
  char *pName;
  undefined1[12] auStack_68 [12];
  undefined1[8] auStack_5c [8];
  undefined1[8] auStack_54 [8];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  char acStack_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[21] name@[DW_OP_fbreg: -48]
                       Unresolved local var: CFileObjectInstance objectInstance@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  sscanf(pLine,"%d %s %d %f %f %f %f %f %f %f %d",&iStack_4c,acStack_40,&iStack_48,
         (double *)auStack_68,(double *)((ulong)auStack_68 | 4),(double *)(auStack_68 + 8),
         (double *)auStack_5c,(double *)(auStack_5c + 4),(double *)auStack_54,
         (double *)(auStack_54 + 4),&iStack_44);
  pCVar2 = LoadObjectInstance((CFileObjectInstance *)auStack_68,pName);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pCVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d207c` | **CALLOTHER** | `(unique, 0x10000062, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d2080` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d2080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d2080` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 4 | `0x5d2084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d208c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d2090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d2094` | **INT_OR** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Bitwise OR |
| 8 | `0x5d2094` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x5d2094` | **CAST** | `(register, 0x4030, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 10 | `0x5d2098` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d2098` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5d209c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d20a0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d20a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d20a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d20a8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d20a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d20ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d20b4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d20b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d20cc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8), (...` | Direct function call |
| 22 | `0x5d20cc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d20cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4048, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d20cc` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x8501fe, 8)` | Direct copy/assignment of a value |
| 25 | `0x5d20cc` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5d20cc` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x5d20cc` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x5d20cc` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x5d20cc` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x5d20cc` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x5d20d0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d20d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 33 | `0x5d20d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d20fc, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x5d20d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d20d8` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Integer addition |
| 36 | `0x5d20d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5d20d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 38 | `0x5d20e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 39 | `0x5d20e4` | **CBRANCH** | `` | `(ram, 0x5d20f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d20f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x5d20f8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 42 | `0x5d20f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 43 | `0x5d20f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 126 | 211 | 85 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 126 | 158 | 32 |
| lVar1 | (unique, 0x10000062, 8) | ? | — | 17 | 178 | 161 |
| pLine | (register, 0x4000, 8) | ? | — | 117 | 117 | 0 |
| local_28 | (register, 0x4048, 8) | ? | — | 18 | 268 | 250 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 268 | 269 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 135 | 270 | 135 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 270 | 270 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CEntity * | (register, 0x4000, 8) |
| pLine | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d206c | — |
| block_1 | BlockNode | B1 | 0x5d20f8 | — |
| block_2 | BlockNode | B2 | 0x5d20e8 | — |
| stmt_0 | StmtNode | call | 0x5d207c | 0 |
| expr_1 | ExprNode | (unique, 0x10000062, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2080 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d2080 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2080 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2084 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d208c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d2090 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2094 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d2094 | 8 |
| expr_17 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2094 | 9 |
| expr_19 | ExprNode | (register, 0x4030, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2098 | 10 |
| expr_21 | ExprNode | (unique, 0x100000eb, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2098 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d209c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d20a0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fb, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d20a0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fb, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d20a4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d20a8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010b, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d20a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d20ac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d20b4 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d20b8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5d20cc | 21 |
| expr_43 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8), (uni... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d20cc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x75, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d20cc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4048, 8), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d20cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (const, 0x8501fe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d20cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d20cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d20cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d20cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d20cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d20cc | 30 |
| expr_61 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d20d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000163, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d20d0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5d20d4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x5d20fc, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x5d20d4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d20d8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d20d8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d20d8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d20e0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5d20e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x5d20f8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | return | 0x5d20f4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5d20f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5d20f8 | 42 |
| expr_85 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d20f8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d207c | (unique, 0x10000062, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000062, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d2080 | (unique, 0x1000011b, 8) = (unique, 0x10000062, 8) + (const, 0x28, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d2080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d2080 | (unique, 0xc200, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8) | inferred |
| 4 | 0x5d2084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 5 | 0x5d208c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 6 | 0x5d2090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 7 | 0x5d2094 | (unique, 0x1000012b, 8) = int_or((unique, 0x10000123, 8), (const, 0x4, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5d2094 | (unique, 0x10000123, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x5d2094 | (register, 0x4030, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4030, 8) | (unique, 0x1000012b, 8) | inferred |
| 10 | 0x5d2098 | (unique, 0x100000eb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x100000eb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 11 | 0x5d2098 | (unique, 0x23700, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x5d209c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 13 | 0x5d20a0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x100000fb, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 14 | 0x5d20a0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 15 | 0x5d20a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 16 | 0x5d20a8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x1000010b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 17 | 0x5d20a8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5d20ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 19 | 0x5d20b4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 20 | 0x5d20b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 21 | 0x5d20cc | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000083, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x10000133, 8), (register, 0x4030, 8), (unique, 0x1000013b, 8), (unique, 0x10000143, 8), (unique, 0x1000014b, 8), (unique, 0x10000153, 8), (unique, 0x1000015b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8),... | inferred |
| 22 | 0x5d20cc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x75, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x75, 4) | inferred |
| 23 | 0x5d20cc | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4048, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4048, 8), (const, 0x75, 4) | inferred |
| 24 | 0x5d20cc | (unique, 0x10000083, 8) = copy((const, 0x8501fe, 8)) | (unique, 0x10000083, 8) | (const, 0x8501fe, 8) | inferred |
| 25 | 0x5d20cc | (unique, 0x10000133, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5d20cc | (unique, 0x1000013b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x5d20cc | (unique, 0x10000143, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x5d20cc | (unique, 0x1000014b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x5d20cc | (unique, 0x10000153, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x5d20cc | (unique, 0x1000015b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x5d20d0 | (unique, 0x10000163, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x10000163, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 32 | 0x5d20d0 | (unique, 0x23700, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8) | inferred |
| 33 | 0x5d20d4 | (register, 0x4000, 8) = (ram, 0x5d20fc, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5d20fc, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x5d20d4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | inferred |
| 35 | 0x5d20d8 | (unique, 0x1000016b, 8) = (unique, 0x10000062, 8) + (const, 0x28, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | exact |
| 36 | 0x5d20d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5d20d8 | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 38 | 0x5d20e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 39 | 0x5d20e4 | if ((register, 0x108, 1)) goto (ram, 0x5d20f8, 1) |  | (ram, 0x5d20f8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5d20f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x5d20f8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 42 | 0x5d20f8 | return  |  | (const, 0x1, 4) | inferred |
| 43 | 0x5d20f8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d206c\n0x5d20e4"]
    BB1["Block 1\n0x5d20f8\n0x5d20f8"]
    BB2["Block 2\n0x5d20e8\n0x5d20f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d206c | 0x5d20e4 | 0 | 2 |
| 1 | 0x5d20f8 | 0x5d20f8 | 1 | 0 |
| 2 | 0x5d20e8 | 0x5d20f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d206c\n0x5d20cb"]
    BB1["Block 1\n0x5d20cc\n0x5d20e7"]
    BB2["Block 2\n0x5d20e8\n0x5d20f7"]
    BB3["Block 3\n0x5d20f8\n0x5d20fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d206c | 0x5d20cb | 24 |
| 1 | 0x5d20cc | 0x5d20e7 | 7 |
| 2 | 0x5d20e8 | 0x5d20f7 | 4 |
| 3 | 0x5d20f8 | 0x5d20fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x5d20fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadObjectInstance["LoadObjectInstance"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> LoadObjectInstance
    None_callee[""]
    LoadObjectInstance -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadObjectInstance -->|"call"| sscanf_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadObjectInstance -->|"call"| LoadObjectInstance_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadObjectInstance -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x330fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d207c` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5d20cc` | No | Yes | sscanf |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` | `0x5d20d4` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d20f8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949898` | — | — | DATA | No | Yes |
| `0x330fdc` | CFileLoader::LoadObjectInstance | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x8784c0` | — | — | INDIRECTION | No | Yes |
| `0x8cf420` | — | — | DATA | No | Yes |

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

