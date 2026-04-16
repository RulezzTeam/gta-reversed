# Function: `GetChangingStatIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e428` |
| **Signature** | `int32 GetChangingStatIndex(char * pString)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x52e428` .. `0x52e4ff` |

## Function Metadata

**Comment:**

shopping.cpp:169
DWARF DIE: 7478c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e428
 * Signature: int32 GetChangingStatIndex(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: char * | char
 */

/* shopping.cpp:169
   DWARF DIE: 7478c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 GetChangingStatIndex(char *pString)

{
  int iVar1;
  int32 iVar2;
  
  iVar1 = strcmp("-",pString);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar1 = strcmp("fat",pString);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = strcmp("respect",pString);
      if (iVar1 == 0) {
        iVar2 = 1;
      }
      else {
        iVar1 = strcmp("sexy",pString);
        if (iVar1 == 0) {
          iVar2 = 2;
        }
        else {
          iVar1 = strcmp("health",pString);
          if (iVar1 == 0) {
            iVar2 = 3;
          }
          else {
            iVar1 = strcmp("stamina",pString);
            if (iVar1 == 0) {
              iVar2 = 4;
            }
            else {
              iVar1 = strcmp("calories",pString);
              iVar2 = 5;
              if (iVar1 != 0) {
                iVar2 = -1;
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000049, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x52e444` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 2 | `0x52e448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x52e448` | **CBRANCH** | `` | `(ram, 0x52e4d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52e458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000079, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x52e458` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x854f0e, 8)` | Direct copy/assignment of a value |
| 6 | `0x52e45c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x52e45c` | **CBRANCH** | `` | `(ram, 0x52e4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x52e45c` | **COPY** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x52e46c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000051, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x52e46c` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x844248, 8)` | Direct copy/assignment of a value |
| 11 | `0x52e470` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x52e470` | **CBRANCH** | `` | `(ram, 0x52e4d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52e480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000059, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x52e480` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x844250, 8)` | Direct copy/assignment of a value |
| 15 | `0x52e484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x52e484` | **CBRANCH** | `` | `(ram, 0x52e4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x52e494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000061, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x52e494` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x844255, 8)` | Direct copy/assignment of a value |
| 19 | `0x52e498` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x52e498` | **CBRANCH** | `` | `(ram, 0x52e4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x52e4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000069, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x52e4a8` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x84425c, 8)` | Direct copy/assignment of a value |
| 23 | `0x52e4ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x52e4ac` | **CBRANCH** | `` | `(ram, 0x52e4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x52e4bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000071, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x52e4bc` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x844264, 8)` | Direct copy/assignment of a value |
| 27 | `0x52e4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x52e4c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x52e4c8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x52e4c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 31 | `0x52e4d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x52e4d4` | **BRANCH** | `` | `(ram, 0x52e4f4, 1)` | Unconditional jump to target address |
| 33 | `0x52e4d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x52e4dc` | **BRANCH** | `` | `(ram, 0x52e4f4, 1)` | Unconditional jump to target address |
| 35 | `0x52e4e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 36 | `0x52e4e4` | **BRANCH** | `` | `(ram, 0x52e4f4, 1)` | Unconditional jump to target address |
| 37 | `0x52e4e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x52e4ec` | **BRANCH** | `` | `(ram, 0x52e4f4, 1)` | Unconditional jump to target address |
| 39 | `0x52e4f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x52e4f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000045, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x52e4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x52e4fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 120 | 309 | 189 |
| iVar2 | (unique, 0x10000045, 4) | ? | — | 309 | 353 | 44 |
| iVar2 | (register, 0x4000, 4) | ? | — | 257 | 309 | 52 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 314 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 313 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 312 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 311 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 310 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 295 | 309 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 105 | 111 | 6 |
| pString | (register, 0x4000, 8) | ? | — | 27 | 105 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x52e4f4 | COPY@0x52e4fc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e428 | — |
| block_1 | BlockNode | B1 | 0x52e4d0 | — |
| block_2 | BlockNode | B2 | 0x52e44c | — |
| block_3 | BlockNode | B3 | 0x52e460 | — |
| block_4 | BlockNode | B4 | 0x52e4d8 | — |
| block_5 | BlockNode | B5 | 0x52e474 | — |
| block_6 | BlockNode | B6 | 0x52e4e0 | — |
| block_7 | BlockNode | B7 | 0x52e488 | — |
| block_8 | BlockNode | B8 | 0x52e4e8 | — |
| block_9 | BlockNode | B9 | 0x52e49c | — |
| block_10 | BlockNode | B10 | 0x52e4f0 | — |
| block_11 | BlockNode | B11 | 0x52e4b0 | — |
| block_12 | BlockNode | B12 | 0x52e4c8 | — |
| block_13 | BlockNode | B13 | 0x52e4f4 | — |
| stmt_0 | StmtNode | call | 0x52e444 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000049, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x52e444 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (const, 0x8340e3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e448 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x52e448 | 3 |
| expr_7 | ExprNode | None (ram, 0x52e4d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x52e458 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000079, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x52e458 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (const, 0x854f0e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e45c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x52e45c | 7 |
| expr_15 | ExprNode | None (ram, 0x52e4f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e45c | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x52e46c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000051, 8), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x52e46c | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (const, 0x844248, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e470 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52e470 | 12 |
| expr_25 | ExprNode | None (ram, 0x52e4d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x52e480 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000059, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x52e480 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (const, 0x844250, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e484 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x52e484 | 16 |
| expr_33 | ExprNode | None (ram, 0x52e4e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x52e494 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000061, 8), (register,... | — | — |
| stmt_36 | StmtNode | assignment | 0x52e494 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (const, 0x844255, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e498 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x52e498 | 20 |
| expr_41 | ExprNode | None (ram, 0x52e4e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x52e4a8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000069, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x52e4a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (const, 0x84425c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52e4ac | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x52e4ac | 24 |
| expr_49 | ExprNode | None (ram, 0x52e4f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x52e4bc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000071, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x52e4bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (const, 0x844264, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52e4c0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x52e4c8 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x52e4c8 | 29 |
| expr_59 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52e4c8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52e4d0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x52e4d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x52e4f4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x52e4d8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x52e4dc | 34 |
| expr_69 | ExprNode | None (ram, 0x52e4f4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x52e4e0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x52e4e4 | 36 |
| expr_73 | ExprNode | None (ram, 0x52e4f4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x52e4e8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x52e4ec | 38 |
| expr_77 | ExprNode | None (ram, 0x52e4f4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x52e4f0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52e4f4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (unique, 0x10000045, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_82 | StmtNode | return | 0x52e4fc | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x52e4fc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e444 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000049, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000049, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x52e444 | (unique, 0x10000049, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x10000049, 8) | (const, 0x8340e3, 8) | inferred |
| 2 | 0x52e448 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x52e448 | if ((unique, 0x31500, 1)) goto (ram, 0x52e4d0, 1) |  | (ram, 0x52e4d0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x52e458 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000079, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000079, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x52e458 | (unique, 0x10000079, 8) = copy((const, 0x854f0e, 8)) | (unique, 0x10000079, 8) | (const, 0x854f0e, 8) | inferred |
| 6 | 0x52e45c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x52e45c | if ((unique, 0x31500, 1)) goto (ram, 0x52e4f4, 1) |  | (ram, 0x52e4f4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x52e45c | (unique, 0x10000045, 4) = copy((const, 0x0, 4)) | (unique, 0x10000045, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x52e46c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000051, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000051, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x52e46c | (unique, 0x10000051, 8) = copy((const, 0x844248, 8)) | (unique, 0x10000051, 8) | (const, 0x844248, 8) | inferred |
| 11 | 0x52e470 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x52e470 | if ((unique, 0x31500, 1)) goto (ram, 0x52e4d8, 1) |  | (ram, 0x52e4d8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x52e480 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000059, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000059, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x52e480 | (unique, 0x10000059, 8) = copy((const, 0x844250, 8)) | (unique, 0x10000059, 8) | (const, 0x844250, 8) | inferred |
| 15 | 0x52e484 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x52e484 | if ((unique, 0x31500, 1)) goto (ram, 0x52e4e0, 1) |  | (ram, 0x52e4e0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x52e494 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000061, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000061, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x52e494 | (unique, 0x10000061, 8) = copy((const, 0x844255, 8)) | (unique, 0x10000061, 8) | (const, 0x844255, 8) | inferred |
| 19 | 0x52e498 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x52e498 | if ((unique, 0x31500, 1)) goto (ram, 0x52e4e8, 1) |  | (ram, 0x52e4e8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x52e4a8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000069, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000069, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x52e4a8 | (unique, 0x10000069, 8) = copy((const, 0x84425c, 8)) | (unique, 0x10000069, 8) | (const, 0x84425c, 8) | inferred |
| 23 | 0x52e4ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x52e4ac | if ((unique, 0x31500, 1)) goto (ram, 0x52e4f0, 1) |  | (ram, 0x52e4f0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x52e4bc | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000071, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000071, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x52e4bc | (unique, 0x10000071, 8) = copy((const, 0x844264, 8)) | (unique, 0x10000071, 8) | (const, 0x844264, 8) | inferred |
| 27 | 0x52e4c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x52e4c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x52e4c8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x52e4c8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 31 | 0x52e4d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x52e4d4 | branch((ram, 0x52e4f4, 1)) |  | (ram, 0x52e4f4, 1) | inferred |
| 33 | 0x52e4d8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x52e4dc | branch((ram, 0x52e4f4, 1)) |  | (ram, 0x52e4f4, 1) | inferred |
| 35 | 0x52e4e0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 36 | 0x52e4e4 | branch((ram, 0x52e4f4, 1)) |  | (ram, 0x52e4f4, 1) | inferred |
| 37 | 0x52e4e8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x52e4ec | branch((ram, 0x52e4f4, 1)) |  | (ram, 0x52e4f4, 1) | inferred |
| 39 | 0x52e4f0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 40 | 0x52e4f4 | (register, 0x4000, 4) = phi((unique, 0x10000045, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x10000045, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 41 | 0x52e4fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x52e4fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x52e428\n0x52e448"]
    BB1["Block 1\n0x52e4d0\n0x52e4d4"]
    BB2["Block 2\n0x52e44c\n0x52e45c"]
    BB3["Block 3\n0x52e460\n0x52e470"]
    BB4["Block 4\n0x52e4d8\n0x52e4dc"]
    BB5["Block 5\n0x52e474\n0x52e484"]
    BB6["Block 6\n0x52e4e0\n0x52e4e4"]
    BB7["Block 7\n0x52e488\n0x52e498"]
    BB8["Block 8\n0x52e4e8\n0x52e4ec"]
    BB9["Block 9\n0x52e49c\n0x52e4ac"]
    BB10["Block 10\n0x52e4f0\n0x52e4f0"]
    BB11["Block 11\n0x52e4b0\n0x52e4c8"]
    BB12["Block 12\n0x52e4c8\n0x52e4c8"]
    BB13["Block 13\n0x52e4f4\n0x52e4fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e428 | 0x52e448 | 0 | 2 |
| 1 | 0x52e4d0 | 0x52e4d4 | 1 | 1 |
| 2 | 0x52e44c | 0x52e45c | 1 | 2 |
| 3 | 0x52e460 | 0x52e470 | 1 | 2 |
| 4 | 0x52e4d8 | 0x52e4dc | 1 | 1 |
| 5 | 0x52e474 | 0x52e484 | 1 | 2 |
| 6 | 0x52e4e0 | 0x52e4e4 | 1 | 1 |
| 7 | 0x52e488 | 0x52e498 | 1 | 2 |
| 8 | 0x52e4e8 | 0x52e4ec | 1 | 1 |
| 9 | 0x52e49c | 0x52e4ac | 1 | 2 |
| 10 | 0x52e4f0 | 0x52e4f0 | 1 | 1 |
| 11 | 0x52e4b0 | 0x52e4c8 | 1 | 2 |
| 12 | 0x52e4c8 | 0x52e4c8 | 1 | 1 |
| 13 | 0x52e4f4 | 0x52e4fc | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x52e428\n0x52e44b"]
    BB1["Block 1\n0x52e44c\n0x52e45f"]
    BB2["Block 2\n0x52e460\n0x52e473"]
    BB3["Block 3\n0x52e474\n0x52e487"]
    BB4["Block 4\n0x52e488\n0x52e49b"]
    BB5["Block 5\n0x52e49c\n0x52e4af"]
    BB6["Block 6\n0x52e4b0\n0x52e4cf"]
    BB7["Block 7\n0x52e4d0\n0x52e4d7"]
    BB8["Block 8\n0x52e4d8\n0x52e4df"]
    BB9["Block 9\n0x52e4e0\n0x52e4e7"]
    BB10["Block 10\n0x52e4e8\n0x52e4ef"]
    BB11["Block 11\n0x52e4f0\n0x52e4f3"]
    BB12["Block 12\n0x52e4f4\n0x52e4ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e428 | 0x52e44b | 9 |
| 1 | 0x52e44c | 0x52e45f | 5 |
| 2 | 0x52e460 | 0x52e473 | 5 |
| 3 | 0x52e474 | 0x52e487 | 5 |
| 4 | 0x52e488 | 0x52e49b | 5 |
| 5 | 0x52e49c | 0x52e4af | 5 |
| 6 | 0x52e4b0 | 0x52e4cf | 8 |
| 7 | 0x52e4d0 | 0x52e4d7 | 2 |
| 8 | 0x52e4d8 | 0x52e4df | 2 |
| 9 | 0x52e4e0 | 0x52e4e7 | 2 |
| 10 | 0x52e4e8 | 0x52e4ef | 2 |
| 11 | 0x52e4f0 | 0x52e4f3 | 1 |
| 12 | 0x52e4f4 | 0x52e4ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetChangingStatIndex["GetChangingStatIndex"]
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> GetChangingStatIndex
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetChangingStatIndex -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStats` | `CShopping` | `0x52e06c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e444` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e458` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e46c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e480` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e494` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e4a8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52e4bc` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873220` | — | — | INDIRECTION | No | Yes |
| `0x8baf98` | — | — | DATA | No | Yes |
| `0x52e120` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e13c` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetChangingStatIndex | — | WRITE | Yes | Yes |
