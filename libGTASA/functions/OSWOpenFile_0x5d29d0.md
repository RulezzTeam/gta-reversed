# Function: `OSWOpenFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d29d0` |
| **Signature** | `OSFileError OSWOpenFile(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType type)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5d29d0` .. `0x5d2a7f` |

## Function Metadata

**Comment:**

FileMgr.cpp:338
DWARF DIE: 9c70a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d29d0
 * Signature: OSFileError OSWOpenFile(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: OSFileError | OSFileError
 * TYPE: long | long
 * TYPE: OSFile * | OSFile
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: OSFileAccessType | OSFileAccessType
 */

/* FileMgr.cpp:338
   DWARF DIE: 9c70a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OSWOpenFile(OSFileDataArea area,OSFile *intoFile,char *filename,OSFileAccessType type)

{
  long lVar1;
  OSFileError OVar2;
  char *pcVar3;
  char acStack_248 [512];
  long local_48;
  
                    /* Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  pcVar3 = strchr(filename,0x3a);
  if (pcVar3 == (char *)0x0) {
    strcpy(acStack_248,CFileMgr::ms_dirName);
    strcat(acStack_248,filename);
    filename = acStack_248;
  }
  OVar2 = OS_FileOpen(area,intoFile,filename,type);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return OVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d29e8` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d29ec` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d29ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d29ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 4 | `0x5d2a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4010, 8), (const, 0x3a, 4)` | Direct function call |
| 5 | `0x5d2a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d2a10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5d2a10` | **CBRANCH** | `` | `(ram, 0x5d2a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d2a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d2a30` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8)` | Direct function call |
| 10 | `0x5d2a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d2a30` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d2a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d2a3c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 14 | `0x5d2a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d2a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d2a4c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d2a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d2a50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 19 | `0x5d2a50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d2a54` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 21 | `0x5d2a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5d2a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 23 | `0x5d2a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 24 | `0x5d2a60` | **CBRANCH** | `` | `(ram, 0x5d2a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d2a78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x5d2a78` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 27 | `0x5d2a7c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 28 | `0x5d2a7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 29 | `0x5d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar3 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 54 | 212 | 158 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 262 | 228 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 262 | 267 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 263 | 264 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 264 | 267 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 265 | 267 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 63 | 266 | 203 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 266 | 266 | 0 |
| intoFile | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |
| area | (register, 0x4000, 4) | ? | — | 54 | 54 | 0 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 33 | 152 | 119 |
| type | (register, 0x4018, 4) | ? | — | 54 | 54 | 0 |
| filename | (unique, 0x23700, 8) | ? | — | 232 | 320 | 88 |
| filename | (register, 0x4010, 8) | ? | — | 54 | 232 | 178 |
| filename | (register, 0x4010, 8) | ? | — | 45 | 232 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| intoFile | OSFile * | 1 |
| area | OSFileDataArea | 1 |
| type | OSFileAccessType | 1 |
| filename | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar2 | OSFileError | (register, 0x4000, 4) |
| area | OSFileDataArea | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d2a4c | INDIRECT@0x5d2a50 |
| filename | (register, 0x4010, 8) | 0x5d2a4c | CALL@0x5d2a50 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 32

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d29d0 | — |
| block_1 | BlockNode | B1 | 0x5d2a24 | — |
| block_2 | BlockNode | B2 | 0x5d2a4c | — |
| block_3 | BlockNode | B3 | 0x5d2a64 | — |
| block_4 | BlockNode | B4 | 0x5d2a7c | — |
| stmt_0 | StmtNode | call | 0x5d29e8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d29ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d29ec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d29ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5d2a0c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4010, 8), (const, 0x3a... | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2a0c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d2a10 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5d2a10 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d2a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d2a2c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d2a30 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2a30 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2a30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2a34 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5d2a3c | 13 |
| expr_27 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2a3c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x81, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2a40 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2a4c | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2a4c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | call | 0x5d2a50 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2a50 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d2a54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d2a54 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2a54 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2a5c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5d2a60 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d2a7c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x5d2a78 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2a78 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x5d2a7c | 27 |
| expr_55 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5d2a7c | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d2a7c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d29e8 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d29ec | (unique, 0x10000067, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000067, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d29ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d29ec | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 4 | 0x5d2a0c | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4010, 8), (const, 0x3a, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4010, 8), (const, 0x3a, 4) | inferred |
| 5 | 0x5d2a0c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x5d2a10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d2a10 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2a24, 1) |  | (ram, 0x5d2a24, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5d2a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 9 | 0x5d2a30 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x10000046, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8) | inferred |
| 10 | 0x5d2a30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | inferred |
| 11 | 0x5d2a30 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 12 | 0x5d2a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 13 | 0x5d2a3c | (ram, 0x319af0, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x5d2a3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x81, 4) | inferred |
| 15 | 0x5d2a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 16 | 0x5d2a4c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x5d2a4c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 18 | 0x5d2a50 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 19 | 0x5d2a50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x36, 4) | inferred |
| 20 | 0x5d2a54 | (unique, 0x1000006f, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000006f, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 21 | 0x5d2a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5d2a54 | (unique, 0xc200, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8) | inferred |
| 23 | 0x5d2a5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 24 | 0x5d2a60 | if ((register, 0x108, 1)) goto (ram, 0x5d2a7c, 1) |  | (ram, 0x5d2a7c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5d2a78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x5d2a78 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x5d2a7c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 28 | 0x5d2a7c | return  |  | (const, 0x1, 4) | inferred |
| 29 | 0x5d2a7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29d0\n0x5d2a10"]
    BB1["Block 1\n0x5d2a24\n0x5d2a48"]
    BB2["Block 2\n0x5d2a4c\n0x5d2a60"]
    BB3["Block 3\n0x5d2a64\n0x5d2a78"]
    BB4["Block 4\n0x5d2a7c\n0x5d2a7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d29d0 | 0x5d2a10 | 0 | 2 |
| 1 | 0x5d2a24 | 0x5d2a48 | 1 | 1 |
| 2 | 0x5d2a4c | 0x5d2a60 | 2 | 2 |
| 3 | 0x5d2a64 | 0x5d2a78 | 1 | 0 |
| 4 | 0x5d2a7c | 0x5d2a7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29d0\n0x5d2a13"]
    BB1["Block 1\n0x5d2a14\n0x5d2a23"]
    BB2["Block 2\n0x5d2a24\n0x5d2a4b"]
    BB3["Block 3\n0x5d2a4c\n0x5d2a63"]
    BB4["Block 4\n0x5d2a64\n0x5d2a7b"]
    BB5["Block 5\n0x5d2a7c\n0x5d2a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d29d0 | 0x5d2a13 | 17 |
| 1 | 0x5d2a14 | 0x5d2a23 | 4 |
| 2 | 0x5d2a24 | 0x5d2a4b | 10 |
| 3 | 0x5d2a4c | 0x5d2a63 | 6 |
| 4 | 0x5d2a64 | 0x5d2a7b | 6 |
| 5 | 0x5d2a7c | 0x5d2a7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | intoFile | OSFile * |
| parameter | area | OSFileDataArea |
| parameter | type | OSFileAccessType |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OSWOpenFile["OSWOpenFile"]
    None_callee[""]
    OSWOpenFile -->|"call"| None_callee
    strchr_callee["strchr"]
    OSWOpenFile -->|"call"| strchr_callee
    strcpy_callee["strcpy"]
    OSWOpenFile -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    OSWOpenFile -->|"call"| strcat_callee
    OS_FileOpen_callee["OS_FileOpen"]
    OSWOpenFile -->|"call"| OS_FileOpen_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OSWOpenFile -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d29e8` | No | No |  |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x5d2a0c` | No | Yes | strchr |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d2a30` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d2a3c` | No | Yes | strcat |
| `OS_FileOpen` | `—` | `0x32f620` | `0x5d2a50` | No | Yes | OS_FileOpen |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d2a7c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878508` | — | — | INDIRECTION | No | Yes |
| `0x8cf548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OSWOpenFile | — | WRITE | Yes | Yes |
