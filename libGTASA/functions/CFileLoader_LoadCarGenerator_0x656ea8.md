# Function: `LoadCarGenerator`

> **Qualified Name:** `CFileLoader::LoadCarGenerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656ea8` |
| **Signature** | `void LoadCarGenerator(char * pLine, int32 level)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x656ea8` .. `0x656f2b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2597
DWARF DIE: c09208
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656ea8
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCarGenerator(char * pLine, int32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: LoadCarGenerator @ 0x321c40 | CFileLoader
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: int | int
 */

/* FileLoader_overlay.cpp:2597
   DWARF DIE: c09208
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCarGenerator(char *pLine,int32 level)

{
  int iVar1;
  undefined1[12] auStack_50 [12];
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
                    /* Unresolved local var: CFileCarGenerator carGen@[???] */
  iVar1 = sscanf(pLine,"%f %f %f %f %d %d %d %d %d %d %d %d",(double *)auStack_50,
                 (double *)((ulong)auStack_50 | 4),(double *)(auStack_50 + 8),(double *)&uStack_44,
                 (int *)((long)&uStack_44 + 4),&iStack_3c,&iStack_38,&iStack_34,&iStack_30,
                 &iStack_2c,&iStack_28,&iStack_24);
  if (iVar1 == 0xc) {
    LoadCarGenerator((CFileCarGenerator *)auStack_50,level);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x656ec4` | **INT_OR** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Bitwise OR |
| 2 | `0x656ec4` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x656ec4` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 4 | `0x656ec8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x656ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x656ed0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656ed0` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x656ed0` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 10 | `0x656ed0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 11 | `0x656ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x656ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x656ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x656ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x656eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x656ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x656f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000076, 8), (...` | Direct function call |
| 20 | `0x656f04` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x857ea8, 8)` | Direct copy/assignment of a value |
| 21 | `0x656f04` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x656f04` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x656f04` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x656f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 25 | `0x656f0c` | **CBRANCH** | `` | `(ram, 0x656f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x656f10` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x656f10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 28 | `0x656f18` | **CALL** | `` | `(ram, 0x321c40, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 29 | `0x656f28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| level | (register, 0x4008, 4) | ? | — | 151 | 151 | 0 |
| pLine | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 129 | 135 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef int32 sdword | 1 |
| pLine | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656ea8 | — |
| block_1 | BlockNode | B1 | 0x656f10 | — |
| block_2 | BlockNode | B2 | 0x656f1c | — |
| stmt_0 | StmtNode | assignment | 0x656ebc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x656ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x656ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656ec4 | 3 |
| expr_7 | ExprNode | (register, 0x4018, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e6, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x656ecc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x656ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f6, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656ed0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656ed0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656ed0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656ed4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656ed8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656edc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x656ee0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x656ee4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x656ee8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x656eec | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x656ef4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x656f04 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x656f04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (const, 0x857ea8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x656f04 | 21 |
| expr_43 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x656f04 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x656f04 | 23 |
| expr_47 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x656f08 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x656f0c | 25 |
| expr_51 | ExprNode | None (ram, 0x656f1c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x656f10 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013e, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x656f10 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_56 | StmtNode | call | 0x656f18 | 28 |
| expr_57 | ExprNode | None (ram, 0x321c40, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | return | 0x656f28 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656ebc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x656ec4 | (unique, 0x1000010e, 8) = int_or((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 2 | 0x656ec4 | (unique, 0x10000106, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x656ec4 | (register, 0x4018, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x4018, 8) | (unique, 0x1000010e, 8) | inferred |
| 4 | 0x656ec8 | (unique, 0x100000e6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100000e6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x656ec8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x656ecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 7 | 0x656ed0 | (unique, 0x100000f6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x100000f6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 8 | 0x656ed0 | (unique, 0x1000011e, 8) = (unique, 0x10000116, 8) + (const, 0x4, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x4, 8) | exact |
| 9 | 0x656ed0 | (unique, 0x10000116, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000f6, 8) | inferred |
| 10 | 0x656ed0 | (unique, 0x23700, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011e, 8) | inferred |
| 11 | 0x656ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 12 | 0x656ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 13 | 0x656edc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 14 | 0x656ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x656ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 16 | 0x656ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 17 | 0x656eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 18 | 0x656ef4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 19 | 0x656f04 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000076, 8), (unique, 0x10000126, 8), (register, 0x4018, 8), (unique, 0x1000012e, 8), (unique, 0x10000136, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000076, 8),... | inferred |
| 20 | 0x656f04 | (unique, 0x10000076, 8) = copy((const, 0x857ea8, 8)) | (unique, 0x10000076, 8) | (const, 0x857ea8, 8) | inferred |
| 21 | 0x656f04 | (unique, 0x10000126, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x656f04 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x656f04 | (unique, 0x10000136, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x656f08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 25 | 0x656f0c | if ((register, 0x108, 1)) goto (ram, 0x656f1c, 1) |  | (ram, 0x656f1c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x656f10 | (unique, 0x1000013e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x1000013e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 27 | 0x656f10 | (unique, 0x23700, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8) | inferred |
| 28 | 0x656f18 | (ram, 0x321c40, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x321c40, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 29 | 0x656f28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x656ea8\n0x656f0c"]
    BB1["Block 1\n0x656f10\n0x656f18"]
    BB2["Block 2\n0x656f1c\n0x656f28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656ea8 | 0x656f0c | 0 | 2 |
| 1 | 0x656f10 | 0x656f18 | 1 | 1 |
| 2 | 0x656f1c | 0x656f28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x656ea8\n0x656f03"]
    BB1["Block 1\n0x656f04\n0x656f0f"]
    BB2["Block 2\n0x656f10\n0x656f1b"]
    BB3["Block 3\n0x656f1c\n0x656f2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656ea8 | 0x656f03 | 23 |
| 1 | 0x656f04 | 0x656f0f | 3 |
| 2 | 0x656f10 | 0x656f1b | 3 |
| 3 | 0x656f1c | 0x656f2b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef int32 sdword |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321c40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarGenerator["LoadCarGenerator"]
    sscanf_callee["sscanf"]
    LoadCarGenerator -->|"call"| sscanf_callee
    LoadCarGenerator_callee["LoadCarGenerator"]
    LoadCarGenerator -->|"call"| LoadCarGenerator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656f04` | No | Yes | sscanf |
| `LoadCarGenerator` | `CFileLoader` | `0x321c40` | `0x656f18` | No | Yes | LoadCarGenerator |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4c8` | — | — | INDIRECTION | No | Yes |
| `0x8dc130` | — | — | DATA | No | Yes |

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

