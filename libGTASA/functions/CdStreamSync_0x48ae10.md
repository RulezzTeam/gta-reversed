# Function: `CdStreamSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ae10` |
| **Signature** | `int CdStreamSync(int cid)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x48ae10` .. `0x48ae9f` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:249
DWARF DIE: 444221
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ae10
 * Signature: int CdStreamSync(int cid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * TYPE: OSMutex * | OSMutex
 * TYPE: int | int
 * TYPE: CdStreamReadInfo * | CdStreamReadInfo
 */

/* eecdstream_osw.cpp:249
   DWARF DIE: 444221
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CdStreamSync(int cid)

{
  CdStreamReadInfo *pCVar1;
  OSMutex *ppvVar2;
  
                    /* Unresolved local var: CdStreamReadInfo * pReadInfo@[???] */
  pCVar1 = gpReadInfo;
  ppvVar2 = &gpReadInfo[cid].mutex;
  OS_MutexObtain(*ppvVar2);
  if (pCVar1[cid].size == 0) {
    pCVar1[cid].loading = '\0';
    OS_MutexRelease(*ppvVar2);
  }
  else {
    pCVar1[cid].sync = '\x01';
    OS_MutexRelease(*ppvVar2);
    OS_SemaphoreWait(pCVar1[cid].semaphore);
    pCVar1[cid].loading = '\0';
  }
  return pCVar1[cid].error;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ae10` | **COPY** | `(unique, 0x10000104, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 1 | `0x48ae2c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48ae2c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x48ae2c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x48ae2c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x48ae2c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x48ae30` | **INT_SEXT** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x48ae30` | **INT_SEXT** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x48ae34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 9 | `0x48ae34` | **PTRADD** | `(unique, 0x10000054, 8)` | `(ram, 0x9eaa18, 8), (unique, 0x10000044, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x48ae34` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48ae3c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4040, 8)` | Direct function call |
| 12 | `0x48ae3c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48ae40` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14 | `0x48ae40` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000004c, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x48ae40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000064, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48ae44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x48ae44` | **CBRANCH** | `` | `(ram, 0x48ae70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x48ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x48ae54` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48ae54` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x48ae54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48ae58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 23 | `0x48ae5c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x48ae5c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48ae60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x48ae60` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x48ae60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48ae64` | **CALL** | `` | `(ram, 0x3255a0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x48ae64` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48ae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x48ae68` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48ae68` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x48ae68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48ae6c` | **BRANCH** | `` | `(ram, 0x48ae84, 1)` | Unconditional jump to target address |
| 35 | `0x48ae78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x48ae78` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48ae78` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x48ae78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48ae7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 40 | `0x48ae80` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x48ae80` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48ae84` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48ae8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x48ae8c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x48ae8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48ae9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x48ae9c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 48 | `0x48ae9c` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppvVar2 | (register, 0x40a8, 8) | ? | — | 37 | 227 | 190 |
| cid | (register, 0x4000, 4) | ? | — | 224 | 252 | 28 |
| pCVar1 | (unique, 0x10000104, 8) | ? | — | 228 | 253 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cid | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cid | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 18

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ae10 | — |
| block_1 | BlockNode | B1 | 0x48ae70 | — |
| block_2 | BlockNode | B2 | 0x48ae48 | — |
| block_3 | BlockNode | B3 | 0x48ae84 | — |
| stmt_0 | StmtNode | assignment | 0x48ae10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000104, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ae2c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ae2c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ae2c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ae2c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ae2c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ae30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ae30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x48ae34 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ae34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (ram, 0x9eaa18, 8), (unique, 0x10000044, 8), (const, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x48ae34 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000054, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x48ae3c | 11 |
| expr_23 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ae3c | 12 |
| expr_25 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | load | 0x48ae40 | 13 |
| expr_27 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ae40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000104, 8), (unique, 0x1000004c, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x48ae40 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000064, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ae44 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x48ae44 | 17 |
| expr_35 | ExprNode | None (ram, 0x48ae70, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | store | 0x48ae54 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ae54 | 19 |
| expr_39 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ae54 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x48ae54 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x11, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48ae58 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x48ae5c | 23 |
| expr_47 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ae5c | 24 |
| expr_49 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | load | 0x48ae60 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ae60 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x48ae60 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48ae64 | 28 |
| expr_57 | ExprNode | None (ram, 0x3255a0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48ae64 | 29 |
| expr_59 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | store | 0x48ae68 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x48ae68 | 31 |
| expr_63 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48ae68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x48ae68 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x12, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x48ae6c | 34 |
| expr_69 | ExprNode | None (ram, 0x48ae84, 1) | — | — |
| stmt_70 | StmtNode | store | 0x48ae78 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48ae78 | 36 |
| expr_73 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48ae78 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x48ae78 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x12, 8) | — | — |
| stmt_78 | StmtNode | load | 0x48ae7c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x48ae80 | 40 |
| expr_81 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48ae80 | 41 |
| expr_83 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ae84 | 42 |
| expr_85 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x48ae8c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48ae8c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x48ae8c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | return | 0x48ae9c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48ae9c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48ae9c | 48 |
| expr_97 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ae10 | (unique, 0x10000104, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x10000104, 8) | (ram, 0x9eaa18, 8) | inferred |
| 1 | 0x48ae2c | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x48ae2c | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x48ae2c | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x48ae2c | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x48ae2c | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x48ae30 | (unique, 0x10000044, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000044, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x48ae30 | (unique, 0x1000004c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000004c, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x48ae34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 9 | 0x48ae34 | (unique, 0x10000054, 8) = ptradd((ram, 0x9eaa18, 8), (unique, 0x10000044, 8), (const, 0x30, 8)) | (unique, 0x10000054, 8) | (ram, 0x9eaa18, 8), (unique, 0x10000044, 8), (const, 0x30, 8) | inferred |
| 10 | 0x48ae34 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (unique, 0x10000054, 8), (const, 0x20, 8) | inferred |
| 11 | 0x48ae3c | (ram, 0x31d690, 8)((register, 0x4040, 8)) |  | (ram, 0x31d690, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x48ae3c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x28, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x28, 4) | inferred |
| 13 | 0x48ae40 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 14 | 0x48ae40 | (unique, 0x10000064, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x1000004c, 8), (const, 0x30, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000104, 8), (unique, 0x1000004c, 8), (const, 0x30, 8) | inferred |
| 15 | 0x48ae40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000064, 8), (const, 0x4, 8) | inferred |
| 16 | 0x48ae44 | (unique, 0x31500, 1) = int_equal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 17 | 0x48ae44 | if ((unique, 0x31500, 1)) goto (ram, 0x48ae70, 1) |  | (ram, 0x48ae70, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x48ae54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x48ae54 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x36, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x36, 4) | inferred |
| 20 | 0x48ae54 | (unique, 0x100000a4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 21 | 0x48ae54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x11, 8) | inferred |
| 22 | 0x48ae58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 23 | 0x48ae5c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x48ae5c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x3a, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x3a, 4) | inferred |
| 25 | 0x48ae60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x48ae60 | (unique, 0x100000b4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 27 | 0x48ae60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x18, 8) | inferred |
| 28 | 0x48ae64 | (ram, 0x3255a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3255a0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x48ae64 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x3e, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x3e, 4) | inferred |
| 30 | 0x48ae68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x48ae68 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x42, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x42, 4) | inferred |
| 32 | 0x48ae68 | (unique, 0x100000c4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 33 | 0x48ae68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x12, 8) | inferred |
| 34 | 0x48ae6c | branch((ram, 0x48ae84, 1)) |  | (ram, 0x48ae84, 1) | inferred |
| 35 | 0x48ae78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x48ae78 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x69, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x69, 4) | inferred |
| 37 | 0x48ae78 | (unique, 0x100000dc, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 38 | 0x48ae78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x12, 8) | inferred |
| 39 | 0x48ae7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 40 | 0x48ae80 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x48ae80 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x6d, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x6d, 4) | inferred |
| 42 | 0x48ae84 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 43 | 0x48ae8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x48ae8c | (unique, 0x100000f4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 45 | 0x48ae8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x14, 8) | inferred |
| 46 | 0x48ae9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x48ae9c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x48ae9c | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48ae10\n0x48ae44"]
    BB1["Block 1\n0x48ae70\n0x48ae80"]
    BB2["Block 2\n0x48ae48\n0x48ae6c"]
    BB3["Block 3\n0x48ae84\n0x48ae9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ae10 | 0x48ae44 | 0 | 2 |
| 1 | 0x48ae70 | 0x48ae80 | 1 | 1 |
| 2 | 0x48ae48 | 0x48ae6c | 1 | 1 |
| 3 | 0x48ae84 | 0x48ae9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48ae10\n0x48ae47"]
    BB1["Block 1\n0x48ae48\n0x48ae6f"]
    BB2["Block 2\n0x48ae70\n0x48ae83"]
    BB3["Block 3\n0x48ae84\n0x48ae9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ae10 | 0x48ae47 | 14 |
| 1 | 0x48ae48 | 0x48ae6f | 10 |
| 2 | 0x48ae70 | 0x48ae83 | 5 |
| 3 | 0x48ae84 | 0x48ae9f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamSync["CdStreamSync"]
    CdStreamSync_caller["CdStreamSync"]
    CdStreamSync_caller --> CdStreamSync
    OS_MutexObtain_callee["OS_MutexObtain"]
    CdStreamSync -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    CdStreamSync -->|"call"| OS_MutexRelease_callee
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    CdStreamSync -->|"call"| OS_SemaphoreWait_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    CdStreamSync -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamSync` | `—` | `0x31db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x48ae3c` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x48ae5c` | No | Yes | OS_MutexRelease |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x48ae64` | No | Yes | OS_SemaphoreWait |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x48ae80` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe38` | — | — | DATA | No | Yes |
| `0x31db1c` | CdStreamSync | — | COMPUTED_CALL | Yes | Yes |
| `0x870318` | — | — | INDIRECTION | No | Yes |
| `0x8ae3d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CdStreamSync | — | WRITE | Yes | Yes |
