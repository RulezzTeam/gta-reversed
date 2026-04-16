# Function: `OpenFile`

> **Qualified Name:** `CFileMgr::OpenFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2b74` |
| **Signature** | `u_native OpenFile(char * pFilename, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5d2b74` .. `0x5d2c4b` |

## Function Metadata

**Comment:**

FileMgr.cpp:429
DWARF DIE: 9c7287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2b74
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native OpenFile(char * pFilename, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: OSFileError | OSFileError
 * TYPE: char * | char
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* FileMgr.cpp:429
   DWARF DIE: 9c7287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u_native CFileMgr::OpenFile(char *pFilename,char *pReadString)

{
  char cVar1;
  long lVar2;
  OSFileDataArea area;
  OSFileError OVar3;
  char *pcVar4;
  OSFile pvVar5;
  OSFile local_250;
  char acStack_248 [512];
  long local_48;
  
                    /* Unresolved local var: void * id@[???]
                       Unresolved local var: OSFileAccessType type@[???]
                       Unresolved local var: OSFileError err@[???] */
  area = fileDataArea;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_250 = (OSFile)0x0;
  cVar1 = *pReadString;
  pvVar5 = (OSFile)0x0;
  if (cVar1 != 'a') {
                    /* Begin: inline OSFileError OSWOpenFile(OSFileDataArea area, OSFile * intoFile,
                       char * filename, OSFileAccessType type)
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
    pcVar4 = strchr(pFilename,0x3a);
    if (pcVar4 == (char *)0x0) {
      strcpy(acStack_248,ms_dirName);
      strcat(acStack_248,pFilename);
      pFilename = acStack_248;
    }
    OVar3 = OS_FileOpen(area,&local_250,pFilename,(uint)(cVar1 == 'w'));
    pvVar5 = local_250;
    if (OVar3 != OSFE_NoError) {
      pvVar5 = (OSFile)0x0;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (u_native)pvVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2b74` | **COPY** | `(unique, 0x1000007d, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d2b88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d2b8c` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5d2b90` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x5d2b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5d2b90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 6 | `0x5d2b98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5d2ba0` | **COPY** | `(stack, 0xfffffffffffffdb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5d2ba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x5d2ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5d2bac` | **CBRANCH** | `` | `(ram, 0x5d2c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d2bac` | **COPY** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d2bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 13 | `0x5d2bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a, 4)` | Direct function call |
| 14 | `0x5d2bcc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d2bcc` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d2bd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x5d2bd0` | **CBRANCH** | `` | `(ram, 0x5d2be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d2bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d2bf0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8)` | Direct function call |
| 21 | `0x5d2bf0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d2bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d2bf0` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d2bf0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xcc124c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d2bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d2bfc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x5d2bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d2bfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d2bfc` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d2c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d2c0c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5d2c0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5d2c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d2c0c` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d2c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (unique, 0x1000007d, 4), (register, 0x8, 8), (reg...` | Direct function call |
| 36 | `0x5d2c10` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x5d2c10` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d2c10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d2c10` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d2c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5d2c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d2c1c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x5d2c1c` | **COPY** | `(unique, 0x10000089, 8)` | `(stack, 0xfffffffffffffdb0, 8)` | Direct copy/assignment of a value |
| 44 | `0x5d2c20` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 45 | `0x5d2c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5d2c20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d2c20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d2c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d2c20` | **MULTIEQUAL** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d2c20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 51 | `0x5d2c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5d2c2c` | **CBRANCH** | `` | `(ram, 0x5d2c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5d2c44` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a1, 8)` | Return from current function |
| 54 | `0x5d2c44` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |
| 55 | `0x5d2c44` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x5d2c48` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 57 | `0x5d2c48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x5d2c48` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 8)` | `(stack, 0xfffffffffffffdb0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d2c48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d2c48` | **INDIRECT** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d2c48` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000002d, 8) | ? | — | 30 | 191 | 161 |
| area | (unique, 0x1000007d, 4) | ? | — | 83 | 420 | 337 |
| OVar3 | (register, 0x4000, 4) | ? | — | 83 | 91 | 8 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| pvVar5 | (unique, 0x3b500, 8) | ? | — | 98 | 278 | 180 |
| pvVar5 | (unique, 0x10000081, 8) | ? | — | 278 | 421 | 143 |
| pvVar5 | (unique, 0x10000089, 8) | ? | — | 278 | 422 | 144 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 278 | 425 | 147 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 39 | 343 | 304 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 338 | 344 | 6 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 339 | 340 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 340 | 344 | 4 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 341 | 344 | 3 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 341 | 422 | 81 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 342 | 343 | 1 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | ? | — | 342 | 342 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 31 | 350 | 319 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 345 | 351 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 346 | 347 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 347 | 351 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 348 | 351 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 348 | 350 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 108 | 350 | 242 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 349 | 349 | 0 |
| pReadString | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| pFilename | (unique, 0x23700, 8) | ? | — | 294 | 418 | 124 |
| pFilename | (register, 0x4000, 8) | ? | — | 74 | 294 | 220 |
| pFilename | (register, 0x4010, 8) | ? | — | 83 | 294 | 211 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 41 | 62 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pReadString | char * | 1 |
| pFilename | char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar5 | (register, 0x4000, 8) | 0x5d2c20 | CAST@0x5d2c44 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | 0x5d2c0c | INDIRECT@0x5d2c10 |
| local_250 | (stack, 0xfffffffffffffdb0, 8) | 0x5d2c20 | INDIRECT@0x5d2c48 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d2c0c | INDIRECT@0x5d2c10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5d2c20 | INT_NOTEQUAL@0x5d2c28, INDIRECT@0x5d2c48 |
| pFilename | (register, 0x4010, 8) | 0x5d2c0c | CALL@0x5d2c10 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 66

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2b74 | — |
| block_1 | BlockNode | B1 | 0x5d2bb0 | — |
| block_2 | BlockNode | B2 | 0x5d2be4 | — |
| block_3 | BlockNode | B3 | 0x5d2c0c | — |
| block_4 | BlockNode | B4 | 0x5d2c1c | — |
| block_5 | BlockNode | B5 | 0x5d2c20 | — |
| block_6 | BlockNode | B6 | 0x5d2c30 | — |
| block_7 | BlockNode | B7 | 0x5d2c48 | — |
| stmt_0 | StmtNode | assignment | 0x5d2b74 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007d, 4) (ram, 0xcc11c8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2b88 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d2b8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2b90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000091, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d2b90 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2b90 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d2b98 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2ba0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5d2ba4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2ba8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5d2bac | 10 |
| expr_21 | ExprNode | None (ram, 0x5d2c20, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2bac | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2bb8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5d2bcc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a... | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2bcc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2bcc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2bcc | 16 |
| expr_33 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2bd0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5d2bd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d2be4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2bec | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5d2bf0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d2bf0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xa0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2bf0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2bf0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0xa0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2bf0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xcc124c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2bf4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5d2bfc | 26 |
| expr_53 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2bfc | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d2bfc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d2bfc | 29 |
| expr_59 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0xaa, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d2c04 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d2c0c | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d2c0c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x5d2c0c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x5d2c0c | 34 |
| expr_69 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5d2c10 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (unique, 0x1000007d, 4), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x5d2c10 | 36 |
| expr_73 | ExprNode | (register, 0x4018, 4) (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d2c10 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d2c10 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d2c10 | 39 |
| expr_79 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d2c18 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5d2c1c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d2c1c | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d2c1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (stack, 0xfffffffffffffdb0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d2c20 | 44 |
| expr_89 | ExprNode | (unique, 0x10000099, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5d2c20 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d2c20 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x10000081, 8), (unique, 0x10000089, 8), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x5d2c20 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5d2c20 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x5d2c20 | 49 |
| expr_99 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d2c20 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d2c28 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5d2c2c | 52 |
| expr_105 | ExprNode | None (ram, 0x5d2c48, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5d2c44 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d2c44 | 54 |
| expr_109 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d2c44 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5d2c48 | 56 |
| expr_113 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_114 | StmtNode | return | 0x5d2c48 | 57 |
| expr_115 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d2c48 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffdb0, 8) (stack, 0xfffffffffffffdb0, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d2c48 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d2c48 | 60 |
| expr_121 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d2c48 | 61 |
| expr_123 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2b74 | (unique, 0x1000007d, 4) = copy((ram, 0xcc11c8, 4)) | (unique, 0x1000007d, 4) | (ram, 0xcc11c8, 4) | inferred |
| 1 | 0x5d2b88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb0, 8) | inferred |
| 2 | 0x5d2b8c | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x5d2b90 | (unique, 0x10000091, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000091, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 4 | 0x5d2b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5d2b90 | (unique, 0xc200, 8) = cast((unique, 0x10000091, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8) | inferred |
| 6 | 0x5d2b98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5d2ba0 | (stack, 0xfffffffffffffdb0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5d2ba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x5d2ba8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 10 | 0x5d2bac | if ((register, 0x108, 1)) goto (ram, 0x5d2c20, 1) |  | (ram, 0x5d2c20, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5d2bac | (unique, 0x10000081, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5d2bb8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 13 | 0x5d2bcc | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x3a, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3a, 4) | inferred |
| 14 | 0x5d2bcc | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x4a, 4) | inferred |
| 15 | 0x5d2bcc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x4a, 4) | inferred |
| 16 | 0x5d2bcc | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x4a, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x4a, 4) | inferred |
| 17 | 0x5d2bd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d2bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2be4, 1) |  | (ram, 0x5d2be4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5d2bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 20 | 0x5d2bf0 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8) | inferred |
| 21 | 0x5d2bf0 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xa0, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xa0, 4) | inferred |
| 22 | 0x5d2bf0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | inferred |
| 23 | 0x5d2bf0 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0xa0, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0xa0, 4) | inferred |
| 24 | 0x5d2bf0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xcc124c, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xcc124c, 8) | inferred |
| 25 | 0x5d2bf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 26 | 0x5d2bfc | (ram, 0x319af0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x319af0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x5d2bfc | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0xaa, 4) | inferred |
| 28 | 0x5d2bfc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | inferred |
| 29 | 0x5d2bfc | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0xaa, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0xaa, 4) | inferred |
| 30 | 0x5d2c04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdb8, 8) | inferred |
| 31 | 0x5d2c0c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x5d2c0c | (stack, 0xfffffffffffffdb0, 8) = phi((stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8) | inferred |
| 33 | 0x5d2c0c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 34 | 0x5d2c0c | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 35 | 0x5d2c10 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((unique, 0x1000007d, 4), (register, 0x8, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (unique, 0x1000007d, 4), (register, 0x8, 8), (r... | inferred |
| 36 | 0x5d2c10 | (register, 0x4018, 4) = int_zext((register, 0x108, 1)) | (register, 0x4018, 4) | (register, 0x108, 1) | inferred |
| 37 | 0x5d2c10 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x53, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x53, 4) | inferred |
| 38 | 0x5d2c10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x53, 4) | inferred |
| 39 | 0x5d2c10 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x53, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x53, 4) | inferred |
| 40 | 0x5d2c18 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5d2c1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5d2c1c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x5d2c1c | (unique, 0x10000089, 8) = copy((stack, 0xfffffffffffffdb0, 8)) | (unique, 0x10000089, 8) | (stack, 0xfffffffffffffdb0, 8) | inferred |
| 44 | 0x5d2c20 | (unique, 0x10000099, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000099, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 45 | 0x5d2c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5d2c20 | (register, 0x4000, 8) = phi((unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x3b500, 8) | inferred |
| 47 | 0x5d2c20 | (stack, 0xfffffffffffffdb0, 8) = phi((stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (stack, 0xfffffffffffffdb0, 8), (st... | inferred |
| 48 | 0x5d2c20 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 49 | 0x5d2c20 | (ram, 0xcc11c8, 4) = phi((ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4), (ram, 0xcc11c8, 4) | inferred |
| 50 | 0x5d2c20 | (unique, 0xc200, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8) | inferred |
| 51 | 0x5d2c28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 52 | 0x5d2c2c | if ((register, 0x108, 1)) goto (ram, 0x5d2c48, 1) |  | (ram, 0x5d2c48, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5d2c44 | return (unique, 0x100000a1, 8) |  | (const, 0x0, 8), (unique, 0x100000a1, 8) | inferred |
| 54 | 0x5d2c44 | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |
| 55 | 0x5d2c44 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x5d2c48 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 57 | 0x5d2c48 | return  |  | (const, 0x1, 4) | inferred |
| 58 | 0x5d2c48 | (stack, 0xfffffffffffffdb0, 8) = indirect((stack, 0xfffffffffffffdb0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffdb0, 8) | (stack, 0xfffffffffffffdb0, 8), (const, 0x92, 4) | inferred |
| 59 | 0x5d2c48 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x92, 4) | inferred |
| 60 | 0x5d2c48 | (ram, 0xcc11c8, 4) = indirect((ram, 0xcc11c8, 4), (const, 0x92, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4), (const, 0x92, 4) | inferred |
| 61 | 0x5d2c48 | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2b74\n0x5d2bac"]
    BB1["Block 1\n0x5d2bb0\n0x5d2bd0"]
    BB2["Block 2\n0x5d2be4\n0x5d2c08"]
    BB3["Block 3\n0x5d2c0c\n0x5d2c1c"]
    BB4["Block 4\n0x5d2c1c\n0x5d2c1c"]
    BB5["Block 5\n0x5d2c20\n0x5d2c2c"]
    BB6["Block 6\n0x5d2c30\n0x5d2c44"]
    BB7["Block 7\n0x5d2c48\n0x5d2c48"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2b74 | 0x5d2bac | 0 | 2 |
| 1 | 0x5d2bb0 | 0x5d2bd0 | 1 | 2 |
| 2 | 0x5d2be4 | 0x5d2c08 | 1 | 1 |
| 3 | 0x5d2c0c | 0x5d2c1c | 2 | 2 |
| 4 | 0x5d2c1c | 0x5d2c1c | 1 | 1 |
| 5 | 0x5d2c20 | 0x5d2c2c | 3 | 2 |
| 6 | 0x5d2c30 | 0x5d2c44 | 1 | 0 |
| 7 | 0x5d2c48 | 0x5d2c48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2b74\n0x5d2baf"]
    BB1["Block 1\n0x5d2bb0\n0x5d2bd3"]
    BB2["Block 2\n0x5d2bd4\n0x5d2be3"]
    BB3["Block 3\n0x5d2be4\n0x5d2c0b"]
    BB4["Block 4\n0x5d2c0c\n0x5d2c1f"]
    BB5["Block 5\n0x5d2c20\n0x5d2c2f"]
    BB6["Block 6\n0x5d2c30\n0x5d2c47"]
    BB7["Block 7\n0x5d2c48\n0x5d2c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2b74 | 0x5d2baf | 15 |
| 1 | 0x5d2bb0 | 0x5d2bd3 | 9 |
| 2 | 0x5d2bd4 | 0x5d2be3 | 4 |
| 3 | 0x5d2be4 | 0x5d2c0b | 10 |
| 4 | 0x5d2c0c | 0x5d2c1f | 5 |
| 5 | 0x5d2c20 | 0x5d2c2f | 4 |
| 6 | 0x5d2c30 | 0x5d2c47 | 6 |
| 7 | 0x5d2c48 | 0x5d2c4b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pReadString | char * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a1 |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OpenFile["OpenFile"]
    OpenFile_caller["OpenFile"]
    OpenFile_caller --> OpenFile
    OpenFileForAppending_caller["OpenFileForAppending"]
    OpenFileForAppending_caller --> OpenFile
    OpenFileForWriting_caller["OpenFileForWriting"]
    OpenFileForWriting_caller --> OpenFile
    None_callee[""]
    OpenFile -->|"call"| None_callee
    strchr_callee["strchr"]
    OpenFile -->|"call"| strchr_callee
    strcpy_callee["strcpy"]
    OpenFile -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    OpenFile -->|"call"| strcat_callee
    OS_FileOpen_callee["OS_FileOpen"]
    OpenFile -->|"call"| OS_FileOpen_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OpenFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` |
| `OpenFileForAppending` | `CFileMgr` | `0x5d2c58` |
| `OpenFileForWriting` | `CFileMgr` | `0x5d2c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d2b8c` | No | No |  |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x5d2bcc` | No | Yes | strchr |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d2bf0` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d2bfc` | No | Yes | strcat |
| `OS_FileOpen` | `—` | `0x32f620` | `0x5d2c10` | No | Yes | OS_FileOpen |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d2c48` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c48` | — | — | DATA | No | Yes |
| `0x32d73c` | CFileMgr::OpenFile | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878518` | — | — | INDIRECTION | No | Yes |
| `0x8cf598` | — | — | DATA | No | Yes |
| `0x5d2c54` | CFileMgr::OpenFileForWriting | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c60` | CFileMgr::OpenFileForAppending | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFileMgr::OpenFile | CFileMgr | WRITE | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

