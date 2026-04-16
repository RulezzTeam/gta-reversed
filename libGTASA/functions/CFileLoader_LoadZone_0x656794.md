# Function: `LoadZone`

> **Qualified Name:** `CFileLoader::LoadZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656794` |
| **Signature** | `void LoadZone(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x656794` .. `0x65683f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2873
DWARF DIE: c0866c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656794
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadZone(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CreateZone @ 0x32a8f0 | CTheZones
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float[2] | float[2
 * TYPE: float | float
 * TYPE: eLevelName | eLevelName
 * TYPE: eZoneType | eZoneType
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:2873
   DWARF DIE: c0866c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadZone(char *pLine)

{
  long lVar1;
  int iVar2;
  eLevelName local_70;
  eZoneType eStack_6c;
  float local_68;
  float fStack_64;
  float local_60 [2];
  float local_58;
  float fStack_54;
  float local_50;
  Char aCStack_4c [12];
  Char aCStack_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[21] name@[DW_OP_fbreg: -48]
                       Unresolved local var: char[10] text_label@[DW_OP_fbreg: -60]
                       Unresolved local var: int32 level@[???]
                       Unresolved local var: int32 type@[???]
                       Unresolved local var: RwV3d min@[???]
                       Unresolved local var: RwV3d max@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = sscanf(pLine,"%s %d %f %f %f %f %f %f %d %s",(char *)aCStack_40,(int *)&eStack_6c,
                 (double *)&local_58,(double *)((ulong)&local_58 | 4),(double *)&local_50,
                 (double *)&local_68,(double *)((ulong)&local_68 | 4),(double *)local_60,
                 (int *)&local_70,(char *)aCStack_4c);
  if (iVar2 == 10) {
    CTheZones::CreateZone
              (aCStack_40,eStack_6c,local_58,fStack_54,local_50,local_68,fStack_64,local_60[0],
               local_70,aCStack_4c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6567a4` | **CALLOTHER** | `(unique, 0x10000052, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6567a8` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000052, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6567a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6567a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 4 | `0x6567ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6567b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6567b8` | **INT_OR** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Bitwise OR |
| 7 | `0x6567b8` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6567b8` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 9 | `0x6567bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6567c0` | **INT_OR** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Bitwise OR |
| 11 | `0x6567c0` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x6567c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 13 | `0x6567c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6567cc` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6567d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6567d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6567dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6567e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6567e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6567f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000090, 8), (...` | Direct function call |
| 21 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6567f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4050, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6567f0` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x857ed8, 8)` | Direct copy/assignment of a value |
| 31 | `0x6567f0` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 32 | `0x6567f0` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6567f0` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x6567f0` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6567f0` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6567f0` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6567f0` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6567f0` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 39 | `0x6567f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 40 | `0x6567f8` | **CBRANCH** | `` | `(ram, 0x65681c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x656810` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x656814` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x656818` | **CALL** | `` | `(ram, 0x32a8f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 44 | `0x656818` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65681c` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000052, 8), (const, 0x28, 8)` | Integer addition |
| 46 | `0x65681c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x65681c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x65681c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 49 | `0x656824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 50 | `0x656828` | **CBRANCH** | `` | `(ram, 0x65683c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x656838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x65683c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 53 | `0x65683c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x65683c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 478 | 478 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 163 | 478 | 315 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 482 | 482 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 163 | 482 | 319 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 462 | 462 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 163 | 462 | 299 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 470 | 470 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 163 | 470 | 307 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 474 | 474 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 163 | 474 | 311 |
| eStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 466 | 466 | 0 |
| eStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 163 | 466 | 303 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 490 | 490 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 163 | 490 | 327 |
| local_28 | (register, 0x4050, 8) | ? | — | 18 | 494 | 476 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 494 | 497 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 495 | 497 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 172 | 497 | 325 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 496 | 496 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 103 | 109 | 6 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 486 | 486 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 163 | 486 | 323 |
| pLine | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |
| lVar1 | (unique, 0x10000052, 8) | ? | — | 17 | 213 | 196 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x65681c | INT_EQUAL@0x656824, INDIRECT@0x65683c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 41

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656794 | — |
| block_1 | BlockNode | B1 | 0x6567fc | — |
| block_2 | BlockNode | B2 | 0x65681c | — |
| block_3 | BlockNode | B3 | 0x65683c | — |
| block_4 | BlockNode | B4 | 0x65682c | — |
| stmt_0 | StmtNode | call | 0x6567a4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000052, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6567a8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000052, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6567a8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6567a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6567ac | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6567b0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6567b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6567b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000100, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6567b8 | 8 |
| expr_17 | ExprNode | (register, 0x4028, 8) (unique, 0x10000108, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6567bc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6567c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6567c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000110, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6567c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000118, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6567c8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6567cc | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6567d0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6567d8 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6567dc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6567e0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6567e4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6567f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x6567f0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6567f0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6567f0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6567f0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6567f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6567f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6567f0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6567f0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x67, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6567f0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4050, 8), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6567f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (const, 0x857ed8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6567f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6567f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000128, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6567f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000130, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6567f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000138, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6567f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000140, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6567f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000148, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6567f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000150, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6567f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000158, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6567f4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6567f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x65681c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x656810 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x656814 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_86 | StmtNode | call | 0x656818 | 43 |
| expr_87 | ExprNode | None (ram, 0x32a8f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94, 4... | — | — |
| stmt_88 | StmtNode | assignment | 0x656818 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65681c | 45 |
| expr_91 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000052, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x65681c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65681c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x65681c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x656824 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x656828 | 50 |
| expr_101 | ExprNode | None (ram, 0x65683c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | return | 0x656838 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x65683c | 52 |
| expr_105 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_106 | StmtNode | return | 0x65683c | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65683c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6567a4 | (unique, 0x10000052, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000052, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6567a8 | (unique, 0x100000f8, 8) = (unique, 0x10000052, 8) + (const, 0x28, 8) | (unique, 0x100000f8, 8) | (unique, 0x10000052, 8), (const, 0x28, 8) | exact |
| 2 | 0x6567a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6567a8 | (unique, 0xc200, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8) | inferred |
| 4 | 0x6567ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 5 | 0x6567b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 6 | 0x6567b8 | (unique, 0x10000108, 8) = int_or((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6567b8 | (unique, 0x10000100, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000100, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6567b8 | (register, 0x4028, 8) = cast((unique, 0x10000108, 8)) | (register, 0x4028, 8) | (unique, 0x10000108, 8) | inferred |
| 9 | 0x6567bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 10 | 0x6567c0 | (unique, 0x10000118, 8) = int_or((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6567c0 | (unique, 0x10000110, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000110, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x6567c0 | (register, 0x4040, 8) = cast((unique, 0x10000118, 8)) | (register, 0x4040, 8) | (unique, 0x10000118, 8) | inferred |
| 13 | 0x6567c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 14 | 0x6567cc | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 15 | 0x6567d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 16 | 0x6567d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 17 | 0x6567dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 18 | 0x6567e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 19 | 0x6567e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 20 | 0x6567f0 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000090, 8), (unique, 0x10000120, 8), (unique, 0x10000128, 8), (unique, 0x10000130, 8), (register, 0x4028, 8), (unique, 0x10000138, 8), (unique, 0x10000140, 8), (register, 0x4040, 8), (unique, 0x10000148, 8), (unique, 0x10000150, 8), (unique, 0x10000158, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000090, 8),... | inferred |
| 21 | 0x6567f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | inferred |
| 22 | 0x6567f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | inferred |
| 23 | 0x6567f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | inferred |
| 24 | 0x6567f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x67, 4) | inferred |
| 25 | 0x6567f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | inferred |
| 26 | 0x6567f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 27 | 0x6567f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | inferred |
| 28 | 0x6567f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x67, 4) | inferred |
| 29 | 0x6567f0 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4050, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4050, 8), (const, 0x67, 4) | inferred |
| 30 | 0x6567f0 | (unique, 0x10000090, 8) = copy((const, 0x857ed8, 8)) | (unique, 0x10000090, 8) | (const, 0x857ed8, 8) | inferred |
| 31 | 0x6567f0 | (unique, 0x10000120, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x6567f0 | (unique, 0x10000128, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000128, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6567f0 | (unique, 0x10000130, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000130, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6567f0 | (unique, 0x10000138, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000138, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6567f0 | (unique, 0x10000140, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000140, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6567f0 | (unique, 0x10000148, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000148, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6567f0 | (unique, 0x10000150, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000150, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6567f0 | (unique, 0x10000158, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000158, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x6567f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 40 | 0x6567f8 | if ((register, 0x108, 1)) goto (ram, 0x65681c, 1) |  | (ram, 0x65681c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x656810 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 42 | 0x656814 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 43 | 0x656818 | (ram, 0x32a8f0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4), (register, 0x4018, 8)) |  | (ram, 0x32a8f0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 44 | 0x656818 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4) | inferred |
| 45 | 0x65681c | (unique, 0x10000160, 8) = (unique, 0x10000052, 8) + (const, 0x28, 8) | (unique, 0x10000160, 8) | (unique, 0x10000052, 8), (const, 0x28, 8) | exact |
| 46 | 0x65681c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x65681c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 48 | 0x65681c | (unique, 0xc200, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8) | inferred |
| 49 | 0x656824 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x656828 | if ((register, 0x108, 1)) goto (ram, 0x65683c, 1) |  | (ram, 0x65683c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x656838 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x65683c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 53 | 0x65683c | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x65683c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x656794\n0x6567f8"]
    BB1["Block 1\n0x6567fc\n0x656818"]
    BB2["Block 2\n0x65681c\n0x656828"]
    BB3["Block 3\n0x65683c\n0x65683c"]
    BB4["Block 4\n0x65682c\n0x656838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656794 | 0x6567f8 | 0 | 2 |
| 1 | 0x6567fc | 0x656818 | 1 | 1 |
| 2 | 0x65681c | 0x656828 | 2 | 2 |
| 3 | 0x65683c | 0x65683c | 1 | 0 |
| 4 | 0x65682c | 0x656838 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x656794\n0x6567ef"]
    BB1["Block 1\n0x6567f0\n0x6567fb"]
    BB2["Block 2\n0x6567fc\n0x65681b"]
    BB3["Block 3\n0x65681c\n0x65682b"]
    BB4["Block 4\n0x65682c\n0x65683b"]
    BB5["Block 5\n0x65683c\n0x65683f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656794 | 0x6567ef | 23 |
| 1 | 0x6567f0 | 0x6567fb | 3 |
| 2 | 0x6567fc | 0x65681b | 8 |
| 3 | 0x65681c | 0x65682b | 4 |
| 4 | 0x65682c | 0x65683b | 4 |
| 5 | 0x65683c | 0x65683f | 1 |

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
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32a8f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadZone["LoadZone"]
    None_callee[""]
    LoadZone -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadZone -->|"call"| sscanf_callee
    CreateZone_callee["CreateZone"]
    LoadZone -->|"call"| CreateZone_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadZone -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6567a4` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6567f0` | No | Yes | sscanf |
| `CreateZone` | `CTheZones` | `0x32a8f0` | `0x656818` | No | Yes | CreateZone |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65683c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b490` | — | — | INDIRECTION | No | Yes |
| `0x8dc040` | — | — | DATA | No | Yes |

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

