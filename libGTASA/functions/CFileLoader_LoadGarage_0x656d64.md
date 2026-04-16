# Function: `LoadGarage`

> **Qualified Name:** `CFileLoader::LoadGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656d64` |
| **Signature** | `void LoadGarage(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x656d64` .. `0x656e13` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2512
DWARF DIE: c090b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656d64
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadGarage(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddOne @ 0x32ed50 | CGarages
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 * TYPE: UInt8[4] | UInt8[4
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

/* FileLoader_overlay.cpp:2512
   DWARF DIE: c090b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadGarage(char *pLine)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  UInt8 local_58 [4];
  UInt32 UStack_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  char acStack_30 [8];
  long local_28;
  
                    /* Unresolved local var: char[8] cBuffer@[DW_OP_fbreg: -32]
                       Unresolved local var: int32 type@[???]
                       Unresolved local var: int32 flag@[???]
                       Unresolved local var: float ztop@[???]
                       Unresolved local var: float y3@[???]
                       Unresolved local var: float x3@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float z1@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: float x1@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = sscanf(pLine,"%f %f %f %f %f %f %f %f %d %d %s",(double *)&fStack_34,(double *)&local_38,
                 (double *)&fStack_3c,(double *)&local_40,(double *)&local_44,(double *)&fStack_48,
                 (double *)&local_4c,(double *)&local_50,(int *)&UStack_54,(int *)local_58,
                 acStack_30);
  if (uVar3 == 0xb) {
    uVar2 = CGarages::AddOne(fStack_34,local_38,fStack_3c,local_40,local_44,fStack_48,local_4c,
                             local_50,local_58[0],0,acStack_30,UStack_54);
    uVar3 = (uint)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656d74` | **CALLOTHER** | `(unique, 0x10000062, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x656d78` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x656d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x656d78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 4 | `0x656d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x656d8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x656d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x656d9c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x656da0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x656da4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656da8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656dac` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x656db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x656dc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c4, 8), (...` | Direct function call |
| 16 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x656dc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x656dc0` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x857d31, 8)` | Direct copy/assignment of a value |
| 28 | `0x656dc0` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x656dc0` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 30 | `0x656dc0` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 31 | `0x656dc0` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 32 | `0x656dc0` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 33 | `0x656dc0` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x656dc0` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x656dc0` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x656dc0` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x656dc0` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x656dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 39 | `0x656dc8` | **CBRANCH** | `` | `(ram, 0x656df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x656de4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x656dec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ed50, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffff...` | Direct function call |
| 42 | `0x656dec` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x656dec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x656df0` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Integer addition |
| 45 | `0x656df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x656df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x656df0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x656df0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 49 | `0x656df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 50 | `0x656dfc` | **CBRANCH** | `` | `(ram, 0x656e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x656e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x656e10` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 53 | `0x656e10` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x656e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 523 | 523 | 0 |
| UStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 159 | 523 | 364 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 535 | 535 | 0 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 159 | 535 | 376 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 531 | 531 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 159 | 531 | 372 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 539 | 539 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 159 | 539 | 380 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 581 | 581 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 159 | 581 | 422 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 547 | 547 | 0 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 159 | 547 | 388 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 527 | 527 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 159 | 527 | 368 |
| local_28 | (register, 0x4040, 8) | ? | — | 18 | 559 | 541 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 559 | 562 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 560 | 562 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 168 | 562 | 394 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 561 | 561 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 555 | 555 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 159 | 555 | 396 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 543 | 543 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 159 | 543 | 384 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 551 | 551 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 159 | 551 | 392 |
| pLine | (register, 0x4000, 8) | ? | — | 86 | 86 | 0 |
| lVar1 | (unique, 0x10000062, 8) | ? | — | 17 | 212 | 195 |
| uVar2 | (register, 0x4000, 2) | ? | — | 159 | 266 | 107 |
| uVar3 | (register, 0x4000, 4) | ? | — | 193 | 577 | 384 |
| uVar3 | (register, 0x4000, 4) | ? | — | 86 | 577 | 491 |
| uVar3 | (register, 0x4000, 4) | ? | — | 266 | 577 | 311 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x656df0 | INT_EQUAL@0x656df8, INDIRECT@0x656e10 |
| uVar3 | (register, 0x4000, 4) | 0x656df0 | CALL@0x656e10 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 54

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656d64 | — |
| block_1 | BlockNode | B1 | 0x656dcc | — |
| block_2 | BlockNode | B2 | 0x656df0 | — |
| block_3 | BlockNode | B3 | 0x656e10 | — |
| block_4 | BlockNode | B4 | 0x656e00 | — |
| stmt_0 | StmtNode | call | 0x656d74 | 0 |
| expr_1 | ExprNode | (unique, 0x10000062, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x656d78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x656d78 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656d78 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656d80 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656d84 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x656d8c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x656d90 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656d94 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656d9c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656da0 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656da4 | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656da8 | 12 |
| expr_25 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656dac | 13 |
| expr_27 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x656db0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x656dc0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x656dc0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x656dc0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x656dc0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x656dc0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x656dc0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x656dc0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x656dc0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x656dc0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x656dc0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x656dc0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x656dc0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x656dc0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 8) (const, 0x857d31, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x656dc0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000134, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x656dc0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4018, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x656dc0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000144, 8) (register, 0x4020, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x656dc0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4028, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x656dc0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000154, 8) (register, 0x4030, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x656dc0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x656dc0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x656dc0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x656dc0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x656dc0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x656dc4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x656dc8 | 39 |
| expr_79 | ExprNode | None (ram, 0x656df0, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x656de4 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x656dec | 41 |
| expr_83 | ExprNode | (register, 0x4000, 2) (ram, 0x32ed50, 8), (stack, 0xffffffffffffffcc, 4), (st... | — | — |
| stmt_84 | StmtNode | assignment | 0x656dec | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x656dec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x656df0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x656df0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x656df0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x656df0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x656df0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x656df8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x656dfc | 50 |
| expr_101 | ExprNode | None (ram, 0x656e10, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | return | 0x656e0c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x656e10 | 52 |
| expr_105 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x656e10 | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x656e10 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656d74 | (unique, 0x10000062, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000062, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x656d78 | (unique, 0x1000012c, 8) = (unique, 0x10000062, 8) + (const, 0x28, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | exact |
| 2 | 0x656d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x656d78 | (unique, 0xc200, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8) | inferred |
| 4 | 0x656d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 5 | 0x656d84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 6 | 0x656d8c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 7 | 0x656d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x656d94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 9 | 0x656d9c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 10 | 0x656da0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x656da4 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 12 | 0x656da8 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 13 | 0x656dac | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 14 | 0x656db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 15 | 0x656dc0 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000c4, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8), (unique, 0x10000154, 8), (unique, 0x1000015c, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8), (unique, 0x1000017c, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c4, 8),... | inferred |
| 16 | 0x656dc0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x56, 4) | inferred |
| 17 | 0x656dc0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x56, 4) | inferred |
| 18 | 0x656dc0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x56, 4) | inferred |
| 19 | 0x656dc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x56, 4) | inferred |
| 20 | 0x656dc0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x56, 4) | inferred |
| 21 | 0x656dc0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | inferred |
| 22 | 0x656dc0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | inferred |
| 23 | 0x656dc0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | inferred |
| 24 | 0x656dc0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 25 | 0x656dc0 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x56, 4) | inferred |
| 26 | 0x656dc0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x56, 4) | inferred |
| 27 | 0x656dc0 | (unique, 0x100000c4, 8) = copy((const, 0x857d31, 8)) | (unique, 0x100000c4, 8) | (const, 0x857d31, 8) | inferred |
| 28 | 0x656dc0 | (unique, 0x10000134, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000134, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x656dc0 | (unique, 0x1000013c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000013c, 8) | (register, 0x4018, 8) | inferred |
| 30 | 0x656dc0 | (unique, 0x10000144, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000144, 8) | (register, 0x4020, 8) | inferred |
| 31 | 0x656dc0 | (unique, 0x1000014c, 8) = cast((register, 0x4028, 8)) | (unique, 0x1000014c, 8) | (register, 0x4028, 8) | inferred |
| 32 | 0x656dc0 | (unique, 0x10000154, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000154, 8) | (register, 0x4030, 8) | inferred |
| 33 | 0x656dc0 | (unique, 0x1000015c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x656dc0 | (unique, 0x10000164, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x656dc0 | (unique, 0x1000016c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016c, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x656dc0 | (unique, 0x10000174, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x656dc0 | (unique, 0x1000017c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017c, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x656dc4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 39 | 0x656dc8 | if ((register, 0x108, 1)) goto (ram, 0x656df0, 1) |  | (ram, 0x656df0, 1), (register, 0x108, 1) | inferred |
| 40 | 0x656de4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 41 | 0x656dec | (register, 0x4000, 2) = (ram, 0x32ed50, 8)((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa8, 1), (const, 0x0, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffac, 4)) | (register, 0x4000, 2) | (ram, 0x32ed50, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xfffff... | inferred |
| 42 | 0x656dec | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 43 | 0x656dec | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | inferred |
| 44 | 0x656df0 | (unique, 0x10000184, 8) = (unique, 0x10000062, 8) + (const, 0x28, 8) | (unique, 0x10000184, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | exact |
| 45 | 0x656df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x656df0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 47 | 0x656df0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x656df0 | (unique, 0xc200, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8) | inferred |
| 49 | 0x656df8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x656dfc | if ((register, 0x108, 1)) goto (ram, 0x656e10, 1) |  | (ram, 0x656e10, 1), (register, 0x108, 1) | inferred |
| 51 | 0x656e0c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x656e10 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x656e10 | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x656e10 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x656d64\n0x656dc8"]
    BB1["Block 1\n0x656dcc\n0x656dec"]
    BB2["Block 2\n0x656df0\n0x656dfc"]
    BB3["Block 3\n0x656e10\n0x656e10"]
    BB4["Block 4\n0x656e00\n0x656e0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656d64 | 0x656dc8 | 0 | 2 |
| 1 | 0x656dcc | 0x656dec | 1 | 1 |
| 2 | 0x656df0 | 0x656dfc | 2 | 2 |
| 3 | 0x656e10 | 0x656e10 | 1 | 0 |
| 4 | 0x656e00 | 0x656e0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x656d64\n0x656dbf"]
    BB1["Block 1\n0x656dc0\n0x656dcb"]
    BB2["Block 2\n0x656dcc\n0x656def"]
    BB3["Block 3\n0x656df0\n0x656dff"]
    BB4["Block 4\n0x656e00\n0x656e0f"]
    BB5["Block 5\n0x656e10\n0x656e13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656d64 | 0x656dbf | 23 |
| 1 | 0x656dc0 | 0x656dcb | 3 |
| 2 | 0x656dcc | 0x656def | 9 |
| 3 | 0x656df0 | 0x656dff | 4 |
| 4 | 0x656e00 | 0x656e0f | 4 |
| 5 | 0x656e10 | 0x656e13 | 1 |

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
| call_arg | callee: (ram, 0x32ed50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadGarage["LoadGarage"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadGarage
    None_callee[""]
    LoadGarage -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadGarage -->|"call"| sscanf_callee
    AddOne_callee["AddOne"]
    LoadGarage -->|"call"| AddOne_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadGarage -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x656d74` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656dc0` | No | Yes | sscanf |
| `AddOne` | `CGarages` | `0x32ed50` | `0x656dec` | No | Yes | AddOne |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x656e10` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4b8` | — | — | INDIRECTION | No | Yes |
| `0x8dc0f0` | — | — | DATA | No | Yes |
| `0x65425c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

