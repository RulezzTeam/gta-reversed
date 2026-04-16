# Function: `CdStreamOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48af9c` |
| **Signature** | `int CdStreamOpen(char * pFilename, bool bUseHardDrive)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x48af9c` .. `0x48b02f` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:429
DWARF DIE: 444334
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48af9c
 * Signature: int CdStreamOpen(char * pFilename, bool bUseHardDrive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* eecdstream_osw.cpp:429
   DWARF DIE: 444334
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CdStreamOpen(char *pFilename,bool bUseHardDrive)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: OSFileError err@[???] */
  uVar2 = 0;
  do {
    if (gImgHandleArray[uVar2] == (OSFile)0x0) {
      uVar4 = uVar2 & 0xffffffff;
      break;
    }
    uVar4 = uVar2 + 1;
    bVar1 = (long)uVar2 < 0x1f;
    uVar2 = uVar4;
  } while (bVar1);
  iVar3 = (int)uVar4;
  OS_FileOpen(OSFDA_Storage,gImgHandleArray + iVar3,pFilename,OSFAT_Read);
  if (gImgHandleArray[iVar3] == (OSFile)0x0) {
    iVar3 = 0;
  }
  else {
    strcpy(gCdImageNames[iVar3],pFilename);
    iVar3 = iVar3 << 0x18;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48afb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x48afb8` | **COPY** | `(unique, 0x1000004a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2 | `0x48afbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48afbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x48afbc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48afbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x48afc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x48afc0` | **CBRANCH** | `` | `(ram, 0x48afd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48afc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x48afd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000005a, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 10 | `0x48afd0` | **CBRANCH** | `` | `(ram, 0x48afbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48afd0` | **COPY** | `(unique, 0x10000052, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x48afd0` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x48afd8` | **INT_AND** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 14 | `0x48afdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x48afdc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x48afdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48afdc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48afdc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000002a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x48aff0` | **CALL** | `` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x22800, 8), (register,...` | Direct function call |
| 20 | `0x48aff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 21 | `0x48aff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x48aff8` | **CBRANCH** | `` | `(ram, 0x48b01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48b004` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x48b00c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9ea208, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48b00c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x48b010` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000062, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x48b010` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x48b014` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x18, 4)` | Left bit shift |
| 29 | `0x48b018` | **BRANCH** | `` | `(ram, 0x48b020, 1)` | Unconditional jump to target address |
| 30 | `0x48b01c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x48b020` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48b02c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x48b02c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x23700, 8) | ? | — | 42 | 255 | 213 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 222 | 224 | 2 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 119 | 224 | 105 |
| pFilename | (register, 0x4000, 8) | ? | — | 77 | 96 | 19 |
| bUseHardDrive | (register, 0x4008, 1) | ? | — | — | — | — |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 97 | 231 | 134 |
| iVar3 | (register, 0x4000, 4) | ? | — | 189 | 231 | 42 |
| iVar3 | (register, 0x4000, 4) | ? | — | 231 | 232 | 1 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 60 | 222 | 162 |
| uVar2 | (unique, 0x1000004a, 8) | ? | — | 214 | 254 | 40 |
| uVar2 | (unique, 0x10000052, 8) | ? | — | 214 | 255 | 41 |
| uVar2 | (register, 0x4048, 8) | ? | — | 42 | 256 | 214 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 57 | 58 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| bUseHardDrive | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40a8, 8) | 0x48afdc | SUBPIECE@0x48afdc |
| iVar3 | (register, 0x4000, 4) | 0x48b020 | COPY@0x48b02c |
| uVar2 | (register, 0x4048, 8) | 0x48afbc | PTRADD@0x48afbc, INT_AND@0x48afd8, INT_ADD@0x48afc4, CAST@0x48afd0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48af9c | — |
| block_1 | BlockNode | B1 | 0x48afbc | — |
| block_2 | BlockNode | B2 | 0x48afd8 | — |
| block_3 | BlockNode | B3 | 0x48afc4 | — |
| block_4 | BlockNode | B4 | 0x48afdc | — |
| block_5 | BlockNode | B5 | 0x48b01c | — |
| block_6 | BlockNode | B6 | 0x48affc | — |
| block_7 | BlockNode | B7 | 0x48b020 | — |
| stmt_0 | StmtNode | assignment | 0x48afb4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48afb8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48afbc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48afbc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48afbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48afbc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x48afc0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48afc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x48afd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48afc4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48afd0 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000005a, 8), (const, 0x1f, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48afd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x48afbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48afd0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48afd0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48afd8 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48afdc | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48afdc | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48afdc | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48afdc | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48afdc | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000002a, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | call | 0x48aff0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_40 | StmtNode | load | 0x48aff4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48aff8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x48aff8 | 22 |
| expr_45 | ExprNode | None (ram, 0x48b01c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b004 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x40a8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48b00c | 24 |
| expr_49 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9ea208, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b00c | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_52 | StmtNode | call | 0x48b010 | 26 |
| expr_53 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000062, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b010 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b014 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a8, 4), (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x48b018 | 29 |
| expr_59 | ExprNode | None (ram, 0x48b020, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x48b01c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48b020 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x48b02c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48b02c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48afb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x48afb8 | (unique, 0x1000004a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004a, 8) | (register, 0x4048, 8) | inferred |
| 2 | 0x48afbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48afbc | (register, 0x4048, 8) = phi((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (register, 0x4048, 8) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 4 | 0x48afbc | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 5 | 0x48afbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 6 | 0x48afc0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48afc0 | if ((unique, 0x31600, 1)) goto (ram, 0x48afd8, 1) |  | (ram, 0x48afd8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48afc4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x48afd0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000005a, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x1000005a, 8), (const, 0x1f, 8) | inferred |
| 10 | 0x48afd0 | if ((unique, 0x2400, 1)) goto (ram, 0x48afbc, 1) |  | (ram, 0x48afbc, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x48afd0 | (unique, 0x10000052, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000052, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x48afd0 | (unique, 0x1000005a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000005a, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x48afd8 | (register, 0x40a8, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 14 | 0x48afdc | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 15 | 0x48afdc | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x48afdc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x48afdc | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 18 | 0x48afdc | (unique, 0x22800, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000002a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x48aff0 | (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x22800, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x22800, 8), (registe... | inferred |
| 20 | 0x48aff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 21 | 0x48aff8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48aff8 | if ((unique, 0x31600, 1)) goto (ram, 0x48b01c, 1) |  | (ram, 0x48b01c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x48b004 | (register, 0x40a0, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x40a0, 8) | (register, 0x40a8, 4) | inferred |
| 24 | 0x48b00c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea208, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9ea208, 8) | inferred |
| 25 | 0x48b00c | (unique, 0x24100, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 26 | 0x48b010 | (ram, 0x32b850, 8)((unique, 0x10000062, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000062, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x48b010 | (unique, 0x10000062, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000062, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 28 | 0x48b014 | (unique, 0x4fd00, 4) = int_left((register, 0x40a8, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a8, 4), (const, 0x18, 4) | inferred |
| 29 | 0x48b018 | branch((ram, 0x48b020, 1)) |  | (ram, 0x48b020, 1) | inferred |
| 30 | 0x48b01c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x48b020 | (register, 0x4000, 4) = phi((unique, 0x4fd00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x48b02c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x48b02c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48af9c\n0x48afb8"]
    BB1["Block 1\n0x48afbc\n0x48afc0"]
    BB2["Block 2\n0x48afd8\n0x48afd8"]
    BB3["Block 3\n0x48afc4\n0x48afd0"]
    BB4["Block 4\n0x48afdc\n0x48aff8"]
    BB5["Block 5\n0x48b01c\n0x48b01c"]
    BB6["Block 6\n0x48affc\n0x48b018"]
    BB7["Block 7\n0x48b020\n0x48b02c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48af9c | 0x48afb8 | 0 | 1 |
| 1 | 0x48afbc | 0x48afc0 | 2 | 2 |
| 2 | 0x48afd8 | 0x48afd8 | 1 | 1 |
| 3 | 0x48afc4 | 0x48afd0 | 1 | 2 |
| 4 | 0x48afdc | 0x48aff8 | 2 | 2 |
| 5 | 0x48b01c | 0x48b01c | 1 | 1 |
| 6 | 0x48affc | 0x48b018 | 1 | 1 |
| 7 | 0x48b020 | 0x48b02c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48af9c\n0x48afbb"]
    BB1["Block 1\n0x48afbc\n0x48afc3"]
    BB2["Block 2\n0x48afc4\n0x48afd3"]
    BB3["Block 3\n0x48afd4\n0x48afd7"]
    BB4["Block 4\n0x48afd8\n0x48afdb"]
    BB5["Block 5\n0x48afdc\n0x48affb"]
    BB6["Block 6\n0x48affc\n0x48b01b"]
    BB7["Block 7\n0x48b01c\n0x48b01f"]
    BB8["Block 8\n0x48b020\n0x48b02f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48af9c | 0x48afbb | 8 |
| 1 | 0x48afbc | 0x48afc3 | 2 |
| 2 | 0x48afc4 | 0x48afd3 | 4 |
| 3 | 0x48afd4 | 0x48afd7 | 1 |
| 4 | 0x48afd8 | 0x48afdb | 1 |
| 5 | 0x48afdc | 0x48affb | 8 |
| 6 | 0x48affc | 0x48b01b | 8 |
| 7 | 0x48b01c | 0x48b01f | 1 |
| 8 | 0x48b020 | 0x48b02f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | bUseHardDrive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamOpen["CdStreamOpen"]
    CdStreamOpen_caller["CdStreamOpen"]
    CdStreamOpen_caller --> CdStreamOpen
    OS_FileOpen_callee["OS_FileOpen"]
    CdStreamOpen -->|"call"| OS_FileOpen_callee
    strcpy_callee["strcpy"]
    CdStreamOpen -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamOpen` | `—` | `0x31fe70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x48aff0` | No | Yes | OS_FileOpen |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x48b010` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fe8` | — | — | DATA | No | Yes |
| `0x31fe7c` | CdStreamOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x870348` | — | — | INDIRECTION | No | Yes |
| `0x8ae488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CdStreamOpen | — | WRITE | Yes | Yes |
