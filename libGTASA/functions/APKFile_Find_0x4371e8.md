# Function: `Find`

> **Qualified Name:** `APKFile::Find`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4371e8` |
| **Signature** | `int Find(APKFile * this, char * filename)` |
| **Return Type** | `int` |
| **Namespace** | `APKFile` |
| **Class** | `APKFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4371e8` .. `0x43728f` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:34
DWARF DIE: 251f18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int Find(APKFile * this, char * filename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4371e8
 * Qualified namespace: APKFile
 * Class / struct (namespace): APKFile
 * Signature: int Find(APKFile * this, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: Find @ 0x31e720 | ZIPFile
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: APKFile * | APKFile
 * TYPE: char * | char
 * TYPE: char[264] | char[264
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* LIBZipFile.cpp:34
   DWARF DIE: 251f18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int Find(APKFile * this, char * filename) */

int __thiscall APKFile::Find(APKFile *this,char *filename)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char local_140 [264];
  long local_38;
  
                    /* Unresolved local var: char[260] newFile@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int result@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  builtin_strncpy(local_140,"assets/",8);
  strcat(local_140,filename);
  iVar2 = ZIPFile::Find(&this->super_ZIPFile,local_140);
  if (iVar2 == -1) {
    sVar3 = strlen(local_140);
    builtin_strncpy(local_140 + sVar3,".mp3",5);
    iVar2 = ZIPFile::Find(&this->super_ZIPFile,local_140);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4371e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4371e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4371e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4371e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4371fc` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x437200` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x437200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x437200` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 8 | `0x437220` | **CALLOTHER** | `(unique, 0x100000af, 8)` | `(const, 0x10000000, 4), (const, 0x12d5ad7200437220, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x437220` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000b7, 8), (unique, 0x100000af,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x437220` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x437220` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x437228` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x437228` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x437228` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x437234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e720, 8), (unique, 0x100000f7, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x437234` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x437234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x437234` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x437238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x43723c` | **CBRANCH** | `` | `(ram, 0x437268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x437244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x8, 8)` | Direct function call |
| 22 | `0x437244` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x437244` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43724c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43725c` | **CALLOTHER** | `(unique, 0x100000df, 8)` | `(const, 0x10000000, 4), (const, 0xe57dd7ea0043725c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x43725c` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000007f, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x43725c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000e7, 8), (unique, 0x100000df,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x43725c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43725c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x437264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e720, 8), (unique, 0x100000ff, 8), (register, 0x8, 8)` | Direct function call |
| 31 | `0x437264` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x437264` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x437264` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x437268` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x437268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x437268` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x437268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x437268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x437268` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 40 | `0x437270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 41 | `0x437274` | **CBRANCH** | `` | `(ram, 0x43728c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x437288` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x437288` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 44 | `0x43728c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 45 | `0x43728c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x43728c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43728c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 255 | 227 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 255 | 256 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 256 | 262 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 257 | 359 | 102 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 258 | 359 | 101 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 258 | 262 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 94 | 262 | 168 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 259 | 259 | 0 |
| this | (register, 0x4000, 8) | ? | — | 362 | 363 | 1 |
| filename | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 247 | 348 | 101 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 247 | 248 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 248 | 254 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 249 | 360 | 111 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 250 | 360 | 110 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 250 | 254 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 251 | 254 | 3 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 251 | 251 | 0 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 27 | 144 | 117 |
| iVar2 | (register, 0x4000, 4) | ? | — | 210 | 246 | 36 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 246 | 197 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 246 | 161 |
| sVar3 | (register, 0x4000, 8) | ? | — | 64 | 357 | 293 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | APKFile * | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x437268 | INT_EQUAL@0x437270, INDIRECT@0x43728c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x437268 | INDIRECT@0x43728c |
| iVar2 | (register, 0x4000, 4) | 0x437268 | COPY@0x437288 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 48

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4371e8 | — |
| block_1 | BlockNode | B1 | 0x437240 | — |
| block_2 | BlockNode | B2 | 0x437268 | — |
| block_3 | BlockNode | B3 | 0x43728c | — |
| block_4 | BlockNode | B4 | 0x437278 | — |
| stmt_0 | StmtNode | assignment | 0x4371e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4371e8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4371e8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4371e8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4371fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x437200 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x437200 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437200 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_16 | StmtNode | call | 0x437220 | 8 |
| expr_17 | ExprNode | (unique, 0x100000af, 8) (const, 0x10000000, 4), (const, 0x12d5ad7200437220, 8) | — | — |
| stmt_18 | StmtNode | call | 0x437220 | 9 |
| expr_19 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000b7, 8), (unique, 0x100000af, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x437220 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x437220 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffec0, 8) (const, 0x0, 8), (const, 0x15a, 4) | — | — |
| stmt_24 | StmtNode | call | 0x437228 | 12 |
| expr_25 | ExprNode | None (ram, 0x319af0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x437228 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x437228 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x437234 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31e720, 8), (unique, 0x100000f7, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x437234 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437234 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x437234 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x437238 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x43723c | 20 |
| expr_41 | ExprNode | None (ram, 0x437268, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x437244 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x437244 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x437244 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43724c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x43725c | 25 |
| expr_51 | ExprNode | (unique, 0x100000df, 8) (const, 0x10000000, 4), (const, 0xe57dd7ea0043725c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43725c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000007f, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_54 | StmtNode | call | 0x43725c | 27 |
| expr_55 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000e7, 8), (unique, 0x100000df, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x43725c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x166, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43725c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x166, 4) | — | — |
| stmt_60 | StmtNode | call | 0x437264 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31e720, 8), (unique, 0x100000ff, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x437264 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x437264 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x437264 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x437268 | 34 |
| expr_69 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x437268 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x437268 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x437268 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x437268 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x437268 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x437270 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x437274 | 41 |
| expr_83 | ExprNode | None (ram, 0x43728c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | return | 0x437288 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x437288 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x43728c | 44 |
| expr_89 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_90 | StmtNode | return | 0x43728c | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43728c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43728c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4371e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x4371e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 2 | 0x4371e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 3 | 0x4371e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 4 | 0x4371fc | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x437200 | (unique, 0x100000ef, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000ef, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 6 | 0x437200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x437200 | (unique, 0xc200, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8) | inferred |
| 8 | 0x437220 | (unique, 0x100000af, 8) = (const, 0x10000000, 4)((const, 0x12d5ad7200437220, 8)) | (unique, 0x100000af, 8) | (const, 0x10000000, 4), (const, 0x12d5ad7200437220, 8) | inferred |
| 9 | 0x437220 | (const, 0x10000004, 4)((unique, 0x100000b7, 8), (unique, 0x100000af, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000b7, 8), (unique, 0x100000a... | inferred |
| 10 | 0x437220 | (unique, 0x100000b7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x100000b7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 11 | 0x437220 | (stack, 0xfffffffffffffec0, 8) = indirect((const, 0x0, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8), (const, 0x15a, 4) | inferred |
| 12 | 0x437228 | (ram, 0x319af0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x319af0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x437228 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x437228 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x437234 | (register, 0x4000, 4) = (ram, 0x31e720, 8)((unique, 0x100000f7, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e720, 8), (unique, 0x100000f7, 8), (register, 0x8, 8) | inferred |
| 16 | 0x437234 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x31, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x31, 4) | inferred |
| 17 | 0x437234 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x31, 4) | inferred |
| 18 | 0x437234 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x437238 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x43723c | if ((register, 0x108, 1)) goto (ram, 0x437268, 1) |  | (ram, 0x437268, 1), (register, 0x108, 1) | inferred |
| 21 | 0x437244 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x8, 8) | inferred |
| 22 | 0x437244 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x40, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x40, 4) | inferred |
| 23 | 0x437244 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 24 | 0x43724c | (unique, 0x1000007f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x1000007f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 25 | 0x43725c | (unique, 0x100000df, 8) = (const, 0x10000000, 4)((const, 0xe57dd7ea0043725c, 8)) | (unique, 0x100000df, 8) | (const, 0x10000000, 4), (const, 0xe57dd7ea0043725c, 8) | inferred |
| 26 | 0x43725c | (unique, 0x100000e7, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000007f, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 27 | 0x43725c | (const, 0x10000004, 4)((unique, 0x100000e7, 8), (unique, 0x100000df, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000e7, 8), (unique, 0x100000d... | inferred |
| 28 | 0x43725c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x166, 4) | inferred |
| 29 | 0x43725c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x166, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x166, 4) | inferred |
| 30 | 0x437264 | (register, 0x4000, 4) = (ram, 0x31e720, 8)((unique, 0x100000ff, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e720, 8), (unique, 0x100000ff, 8), (register, 0x8, 8) | inferred |
| 31 | 0x437264 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x55, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x55, 4) | inferred |
| 32 | 0x437264 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | inferred |
| 33 | 0x437264 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x437268 | (unique, 0x10000107, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000107, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 35 | 0x437268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x437268 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x437268 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 38 | 0x437268 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 39 | 0x437268 | (unique, 0xc200, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8) | inferred |
| 40 | 0x437270 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x437274 | if ((register, 0x108, 1)) goto (ram, 0x43728c, 1) |  | (ram, 0x43728c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x437288 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x437288 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 44 | 0x43728c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 45 | 0x43728c | return  |  | (const, 0x1, 4) | inferred |
| 46 | 0x43728c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x81, 4) | inferred |
| 47 | 0x43728c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4371e8\n0x43723c"]
    BB1["Block 1\n0x437240\n0x437264"]
    BB2["Block 2\n0x437268\n0x437274"]
    BB3["Block 3\n0x43728c\n0x43728c"]
    BB4["Block 4\n0x437278\n0x437288"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4371e8 | 0x43723c | 0 | 2 |
| 1 | 0x437240 | 0x437264 | 1 | 1 |
| 2 | 0x437268 | 0x437274 | 2 | 2 |
| 3 | 0x43728c | 0x43728c | 1 | 0 |
| 4 | 0x437278 | 0x437288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4371e8\n0x43723f"]
    BB1["Block 1\n0x437240\n0x437267"]
    BB2["Block 2\n0x437268\n0x437277"]
    BB3["Block 3\n0x437278\n0x43728b"]
    BB4["Block 4\n0x43728c\n0x43728f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4371e8 | 0x43723f | 22 |
| 1 | 0x437240 | 0x437267 | 10 |
| 2 | 0x437268 | 0x437277 | 4 |
| 3 | 0x437278 | 0x43728b | 5 |
| 4 | 0x43728c | 0x43728f | 1 |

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
| parameter | this | APKFile * |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31e720, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31e720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Find["Find"]
    None_callee[""]
    Find -->|"call"| None_callee
    None_callee[""]
    Find -->|"call"| None_callee
    None_callee[""]
    Find -->|"call"| None_callee
    strcat_callee["strcat"]
    Find -->|"call"| strcat_callee
    Find_callee["Find"]
    Find -->|"call"| Find_callee
    strlen_callee["strlen"]
    Find -->|"call"| strlen_callee
    None_callee[""]
    Find -->|"call"| None_callee
    None_callee[""]
    Find -->|"call"| None_callee
    Find_callee["Find"]
    Find -->|"call"| Find_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Find -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4371fc` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x437220` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x437220` | No | No |  |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x437228` | No | Yes | strcat |
| `Find` | `ZIPFile` | `0x31e720` | `0x437234` | No | Yes | Find |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x437244` | No | Yes | strlen |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43725c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43725c` | No | No |  |
| `Find` | `ZIPFile` | `0x31e720` | `0x437264` | No | Yes | Find |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43728c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de18` | — | — | INDIRECTION | No | Yes |
| `0x8a4918` | — | — | DATA | No | Yes |
| `0x924db8` | — | — | DATA | No | Yes |

## Class Context: `APKFile`

```mermaid
classDiagram
    class APKFile {
        ZIPFile super_ZIPFile
        virtual Find()
        virtual 0x0()
        virtual ~CAEMP3BankLoader()
        virtual ~CAEMP3BankLoader()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924da8`
