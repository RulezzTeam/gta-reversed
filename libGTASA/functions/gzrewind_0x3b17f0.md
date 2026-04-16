# Function: `gzrewind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b17f0` |
| **Signature** | `int gzrewind(gzFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3b17f0` .. `0x3b187b` |

## Function Metadata

**Comment:**

gzio.c:741
DWARF DIE: 196a32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b17f0
 * Signature: int gzrewind(gzFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: crc32 @ 0x321280 | (global)
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: rewind @ 0x321b80 | <EXTERNAL>
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: int | int
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 */

/* gzio.c:741
   DWARF DIE: 196a32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzrewind(gzFile file)

{
  int iVar1;
  uLong uVar2;
  
                    /* Unresolved local var: gz_stream * s@[???] */
  if ((file == (gzFile)0x0) || (*(char *)((long)file + 0xac) != 'r')) {
    iVar1 = -1;
  }
  else {
    *(undefined8 *)((long)file + 0x70) = 0;
    *(undefined4 *)((long)file + 8) = 0;
    *(undefined8 *)file = *(undefined8 *)((long)file + 0x80);
    uVar2 = crc32(0,(Bytef *)0x0,0);
    *(uLong *)((long)file + 0x90) = uVar2;
    if (*(long *)((long)file + 0xb0) != 0) {
      inflateReset(file);
      iVar1 = fseek(*(FILE **)((long)file + 0x78),*(long *)((long)file + 0xb0),0);
      return iVar1;
    }
    rewind(*(FILE **)((long)file + 0x78));
    iVar1 = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b1800` | **CBRANCH** | `` | `(ram, 0x3b185c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1804` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0xac, 8)` | Integer addition |
| 3 | `0x3b1804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3b1804` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b1804` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 6 | `0x3b1808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 7 | `0x3b180c` | **CBRANCH** | `` | `(ram, 0x3b185c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b1810` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x80, 8)` | Integer addition |
| 9 | `0x3b1810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3b1810` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3b1810` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 12 | `0x3b1820` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x70, 8)` | Integer addition |
| 13 | `0x3b1820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3b1820` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3b1820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 16 | `0x3b1824` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x3b1824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x3b1824` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3b1824` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 20 | `0x3b1828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x3b1828` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x3b182c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x3b1830` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0xb0, 8)` | Integer addition |
| 24 | `0x3b1830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3b1830` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x3b1830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 27 | `0x3b1834` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x90, 8)` | Integer addition |
| 28 | `0x3b1834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x3b1834` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x3b1834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 31 | `0x3b1838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3b1838` | **CBRANCH** | `` | `(ram, 0x3b186c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3b1840` | **CALL** | `` | `(ram, 0x32a110, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x3b1844` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x78, 8)` | Integer addition |
| 35 | `0x3b1844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3b1844` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x3b1844` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 38 | `0x3b1848` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0xb0, 8)` | Integer addition |
| 39 | `0x3b1848` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3b1848` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x3b1848` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 42 | `0x3b1858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 43 | `0x3b1858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3b1858` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 45 | `0x3b185c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 46 | `0x3b1860` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3b1868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x3b1868` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 49 | `0x3b186c` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x78, 8)` | Integer addition |
| 50 | `0x3b186c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3b186c` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x3b186c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 53 | `0x3b1870` | **CALL** | `` | `(ram, 0x321b80, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x3b1874` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x3b1878` | **BRANCH** | `` | `(ram, 0x3b1860, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 8) | ? | — | 49 | 53 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 176 | 214 | 38 |
| iVar1 | (register, 0x4000, 4) | ? | — | 212 | 214 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 213 | 214 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 74 | 175 | 101 |
| file | (register, 0x4000, 8) | ? | — | 17 | 251 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3b1860 | COPY@0x3b1868 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b17f0 | — |
| block_1 | BlockNode | B1 | 0x3b1804 | — |
| block_2 | BlockNode | B2 | 0x3b185c | — |
| block_3 | BlockNode | B3 | 0x3b1810 | — |
| block_4 | BlockNode | B4 | 0x3b186c | — |
| block_5 | BlockNode | B5 | 0x3b1860 | — |
| block_6 | BlockNode | B6 | 0x3b183c | — |
| stmt_0 | StmtNode | assignment | 0x3b1800 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1800 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b185c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1804 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0xac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b1804 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1804 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1804 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1808 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b180c | 7 |
| expr_15 | ExprNode | None (ram, 0x3b185c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1810 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x80, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b1810 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1810 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1810 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1820 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x70, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3b1820 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1820 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1820 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1824 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3b1824 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b1824 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1824 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3b1828 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b1828 | 21 |
| expr_43 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3b182c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (... | — | — |
| stmt_46 | StmtNode | assignment | 0x3b1830 | 23 |
| expr_47 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0xb0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b1830 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1830 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1830 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1834 | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x90, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3b1834 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1834 | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1834 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1838 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3b1838 | 32 |
| expr_65 | ExprNode | None (ram, 0x3b186c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3b1840 | 33 |
| expr_67 | ExprNode | None (ram, 0x32a110, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1844 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x78, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3b1844 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b1844 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1844 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b1848 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0xb0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3b1848 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1848 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1848 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3b1858 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | return | 0x3b1858 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b1858 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b185c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1860 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | return | 0x3b1868 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b1868 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b186c | 49 |
| expr_99 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x78, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b186c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b186c | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b186c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3b1870 | 53 |
| expr_107 | ExprNode | None (ram, 0x321b80, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1874 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3b1878 | 55 |
| expr_111 | ExprNode | None (ram, 0x3b1860, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1800 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1800 | if ((unique, 0x31600, 1)) goto (ram, 0x3b185c, 1) |  | (ram, 0x3b185c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1804 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (const, 0xac, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0xac, 8) | exact |
| 3 | 0x3b1804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3b1804 | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b1804 | (unique, 0xbc00, 8) = cast((unique, 0x10000031, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000031, 8) | inferred |
| 6 | 0x3b1808 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 7 | 0x3b180c | if ((register, 0x108, 1)) goto (ram, 0x3b185c, 1) |  | (ram, 0x3b185c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b1810 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x80, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x80, 8) | exact |
| 9 | 0x3b1810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3b1810 | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3b1810 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 12 | 0x3b1820 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (const, 0x70, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x70, 8) | exact |
| 13 | 0x3b1820 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x3b1820 | (unique, 0x10000049, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3b1820 | (unique, 0xc200, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8) | inferred |
| 16 | 0x3b1824 | (unique, 0x10000061, 8) = (unique, 0x10000059, 8) + (const, 0x8, 8) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | exact |
| 17 | 0x3b1824 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x3b1824 | (unique, 0x10000059, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3b1824 | (unique, 0xc000, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8) | inferred |
| 20 | 0x3b1828 | *((unique, 0x10000069, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4040, 8) | exact |
| 21 | 0x3b1828 | (unique, 0x10000069, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x3b182c | (register, 0x4000, 8) = (ram, 0x321280, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 23 | 0x3b1830 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0xb0, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0xb0, 8) | exact |
| 24 | 0x3b1830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3b1830 | (unique, 0x10000071, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3b1830 | (unique, 0xc200, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8) | inferred |
| 27 | 0x3b1834 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x90, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x90, 8) | exact |
| 28 | 0x3b1834 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x3b1834 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x3b1834 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 31 | 0x3b1838 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3b1838 | if ((unique, 0x31600, 1)) goto (ram, 0x3b186c, 1) |  | (ram, 0x3b186c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3b1840 | (ram, 0x32a110, 8)((register, 0x4000, 8)) |  | (ram, 0x32a110, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3b1844 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0x78, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x78, 8) | exact |
| 35 | 0x3b1844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3b1844 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x3b1844 | (unique, 0xc200, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8) | inferred |
| 38 | 0x3b1848 | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (const, 0xb0, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0xb0, 8) | exact |
| 39 | 0x3b1848 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3b1848 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x3b1848 | (unique, 0xc200, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8) | inferred |
| 42 | 0x3b1858 | (register, 0x4000, 4) = (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 43 | 0x3b1858 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3b1858 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 45 | 0x3b185c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 46 | 0x3b1860 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x3b1868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x3b1868 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x3b186c | (unique, 0x10000099, 8) = (unique, 0x10000091, 8) + (const, 0x78, 8) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x78, 8) | exact |
| 50 | 0x3b186c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3b186c | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x3b186c | (unique, 0xc200, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8) | inferred |
| 53 | 0x3b1870 | (ram, 0x321b80, 8)((register, 0x4000, 8)) |  | (ram, 0x321b80, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3b1874 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x3b1878 | branch((ram, 0x3b1860, 1)) |  | (ram, 0x3b1860, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3b17f0\n0x3b1800"]
    BB1["Block 1\n0x3b1804\n0x3b180c"]
    BB2["Block 2\n0x3b185c\n0x3b185c"]
    BB3["Block 3\n0x3b1810\n0x3b1838"]
    BB4["Block 4\n0x3b186c\n0x3b1878"]
    BB5["Block 5\n0x3b1860\n0x3b1868"]
    BB6["Block 6\n0x3b183c\n0x3b1858"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b17f0 | 0x3b1800 | 0 | 2 |
| 1 | 0x3b1804 | 0x3b180c | 1 | 2 |
| 2 | 0x3b185c | 0x3b185c | 2 | 1 |
| 3 | 0x3b1810 | 0x3b1838 | 1 | 2 |
| 4 | 0x3b186c | 0x3b1878 | 1 | 1 |
| 5 | 0x3b1860 | 0x3b1868 | 2 | 0 |
| 6 | 0x3b183c | 0x3b1858 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3b17f0\n0x3b1803"]
    BB1["Block 1\n0x3b1804\n0x3b180f"]
    BB2["Block 2\n0x3b1810\n0x3b183b"]
    BB3["Block 3\n0x3b183c\n0x3b185b"]
    BB4["Block 4\n0x3b185c\n0x3b185f"]
    BB5["Block 5\n0x3b1860\n0x3b186b"]
    BB6["Block 6\n0x3b186c\n0x3b187b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b17f0 | 0x3b1803 | 5 |
| 1 | 0x3b1804 | 0x3b180f | 3 |
| 2 | 0x3b1810 | 0x3b183b | 11 |
| 3 | 0x3b183c | 0x3b185b | 8 |
| 4 | 0x3b185c | 0x3b185f | 1 |
| 5 | 0x3b1860 | 0x3b186b | 3 |
| 6 | 0x3b186c | 0x3b187b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a110, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321b80, 8) |

## Call Graph

```mermaid
flowchart LR
    gzrewind["gzrewind"]
    crc32_callee["crc32"]
    gzrewind -->|"call"| crc32_callee
    inflateReset_callee["inflateReset"]
    gzrewind -->|"call"| inflateReset_callee
    fseek_callee["fseek"]
    gzrewind -->|"call"| fseek_callee
    rewind_callee["rewind"]
    gzrewind -->|"call"| rewind_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `crc32` | `—` | `0x321280` | `0x3b182c` | No | Yes | crc32 |
| `inflateReset` | `—` | `0x32a110` | `0x3b1840` | No | Yes | inflateReset |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x3b1858` | No | Yes | fseek |
| `rewind` | `<EXTERNAL>` | `0x321b80` | `0x3b1870` | No | Yes | rewind |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa48` | — | — | INDIRECTION | No | Yes |
| `0x8973a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | gzrewind | — | WRITE | Yes | Yes |
