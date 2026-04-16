# Function: `AND_CurrentThreadAffinityMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4219f4` |
| **Signature** | `void AND_CurrentThreadAffinityMask(char * name, int cpuNo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4219f4` .. `0x421a8f` |

## Function Metadata

**Comment:**

ANDThread.cpp:84
DWARF DIE: 23dc8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4219f4
 * Signature: void AND_CurrentThreadAffinityMask(char * name, int cpuNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettid @ 0x32abf0 | <EXTERNAL>
 * CALLEE: syscall @ 0x32ce60 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* ANDThread.cpp:84
   DWARF DIE: 23dc8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_CurrentThreadAffinityMask(char *name,int cpuNo)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int local_28;
  uint local_24;
  
                    /* Unresolved local var: pid_t pid@[???]
                       Unresolved local var: int curMask@[???]
                       Unresolved local var: int curBit@[???]
                       Unresolved local var: int err@[???]
                       Unresolved local var: int syscallres@[???] */
  uVar2 = gettid();
  local_24 = 3;
  syscall(0x7b,uVar2 & 0xffffffff,4,&local_24);
  if (local_24 != 1) {
    uVar3 = 0xffffffff;
    do {
      cpuNo = cpuNo + -1;
      uVar1 = 0;
      if ((1 << (ulong)(uVar3 + 1 & 0x1f) & local_24) != 0) {
        uVar1 = uVar3 + 1;
      }
      uVar3 = uVar1;
    } while (cpuNo != 0);
    if ((int)uVar1 < 0x10) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int mask@[???] */
      local_28 = 1 << (ulong)(uVar1 & 0x1f);
      syscall(0x7a,uVar2 & 0xffffffff,4,&local_28);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32abf0, 8)` | Direct function call |
| 1 | `0x421a0c` | **INT_AND** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2 | `0x421a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x421a24` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 4 | `0x421a28` | **CALL** | `` | `(ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x4098, 8), (const, ...` | Direct function call |
| 5 | `0x421a28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x421a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 7 | `0x421a34` | **CBRANCH** | `` | `(ram, 0x421a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x421a38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x421a3c` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 10 | `0x421a40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x421a40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x421a40` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x421a44` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14 | `0x421a44` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x421a44` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 16 | `0x421a48` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4)` | Bitwise AND |
| 17 | `0x421a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x421a4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x421a50` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x421a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x421a50` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x421a50` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x421a54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x421a54` | **CBRANCH** | `` | `(ram, 0x421a40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x421a54` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 26 | `0x421a5c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000004a, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 27 | `0x421a5c` | **CBRANCH** | `` | `(ram, 0x421a80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x421a5c` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 29 | `0x421a64` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x421a64` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x421a64` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 32 | `0x421a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x421a7c` | **CALL** | `` | `(ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x4098, 8), (const, ...` | Direct function call |
| 34 | `0x421a7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x4f200, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x421a7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x421a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | — | — | — |
| cpuNo | (unique, 0x78c00, 4) | ? | — | 75 | 313 | 238 |
| cpuNo | (register, 0x4008, 4) | ? | — | 313 | 313 | 0 |
| cpuNo | (register, 0x40a0, 4) | ? | — | 75 | 313 | 238 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 38 | 293 | 255 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 49 | 294 | 245 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 294 | 294 | 0 |
| local_28 | (unique, 0x4f200, 4) | ? | — | 101 | 290 | 189 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 290 | 290 | 0 |
| uVar2 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| uVar3 | (unique, 0x10000042, 4) | ? | — | 282 | 320 | 38 |
| uVar3 | (unique, 0x10000046, 4) | ? | — | 282 | 321 | 39 |
| uVar3 | (register, 0x4040, 4) | ? | — | 60 | 282 | 222 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 99 | 322 | 223 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 78 | 161 | 83 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 80 | 161 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |
| cpuNo | int | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cpuNo | (register, 0x40a0, 4) | 0x421a40 | INT_ADD@0x421a4c |
| uVar3 | (register, 0x4040, 4) | 0x421a40 | INT_ADD@0x421a40, INT_ADD@0x421a50 |
| uVar1 | (unique, 0x3c500, 4) | 0x421a50 | COPY@0x421a54, CAST@0x421a5c, INT_AND@0x421a64 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 33

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4219f4 | — |
| block_1 | BlockNode | B1 | 0x421a38 | — |
| block_2 | BlockNode | B2 | 0x421a40 | — |
| block_3 | BlockNode | B3 | 0x421a50 | — |
| block_4 | BlockNode | B4 | 0x421a50 | — |
| block_5 | BlockNode | B5 | 0x421a58 | — |
| block_6 | BlockNode | B6 | 0x421a60 | — |
| block_7 | BlockNode | B7 | 0x421a80 | — |
| stmt_0 | StmtNode | call | 0x421a08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32abf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x421a0c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x421a1c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421a24 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | call | 0x421a28 | 4 |
| expr_9 | ExprNode | None (ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x4098, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x421a28 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x421a30 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x421a34 | 7 |
| expr_15 | ExprNode | None (ram, 0x421a80, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x421a38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x421a3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x421a40 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x421a40 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x10000042, 4), (unique, 0x10000046, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x421a40 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x421a44 | 13 |
| expr_27 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x421a44 | 14 |
| expr_29 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x421a44 | 15 |
| expr_31 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x421a48 | 16 |
| expr_33 | ExprNode | (unique, 0x7e800, 4) (unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x421a48 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x421a4c | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x421a50 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x421a50 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x421a50 | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x421a50 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x421a54 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x421a54 | 24 |
| expr_49 | ExprNode | None (ram, 0x421a40, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x421a54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000046, 4) (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x421a5c | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000004a, 4), (const, 0x10, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x421a5c | 27 |
| expr_55 | ExprNode | None (ram, 0x421a80, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x421a5c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x421a64 | 29 |
| expr_59 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3c500, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x421a64 | 30 |
| expr_61 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x421a64 | 31 |
| expr_63 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x421a70 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x421a7c | 33 |
| expr_67 | ExprNode | None (ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x4098, 8), (const, 0x4... | — | — |
| stmt_68 | StmtNode | assignment | 0x421a7c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x4f200, 4), (const, 0x74, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x421a7c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x74, 4) | — | — |
| stmt_72 | StmtNode | return | 0x421a8c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421a08 | (register, 0x4000, 8) = (ram, 0x32abf0, 8)() | (register, 0x4000, 8) | (ram, 0x32abf0, 8) | inferred |
| 1 | 0x421a0c | (register, 0x4098, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 2 | 0x421a1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x421a24 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x3, 4) | inferred |
| 4 | 0x421a28 | (ram, 0x32ce60, 8)((const, 0x7b, 8), (register, 0x4098, 8), (const, 0x4, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x4098, 8), (const... | inferred |
| 5 | 0x421a28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x28, 4) | inferred |
| 6 | 0x421a30 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 7 | 0x421a34 | if ((register, 0x108, 1)) goto (ram, 0x421a80, 1) |  | (ram, 0x421a80, 1), (register, 0x108, 1) | inferred |
| 8 | 0x421a38 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x421a3c | (unique, 0x10000042, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000042, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x421a40 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 11 | 0x421a40 | (register, 0x4040, 4) = phi((unique, 0x10000042, 4), (unique, 0x10000046, 4)) | (register, 0x4040, 4) | (unique, 0x10000042, 4), (unique, 0x10000046, 4) | inferred |
| 12 | 0x421a40 | (register, 0x40a0, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x421a44 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 14 | 0x421a44 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 15 | 0x421a44 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 16 | 0x421a48 | (unique, 0x7e800, 4) = int_and((unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x7e800, 4) | (unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 17 | 0x421a48 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 18 | 0x421a4c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 19 | 0x421a50 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x421a50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x421a50 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 22 | 0x421a50 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 23 | 0x421a54 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x421a54 | if ((unique, 0x31300, 1)) goto (ram, 0x421a40, 1) |  | (ram, 0x421a40, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x421a54 | (unique, 0x10000046, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000046, 4) | (unique, 0x3c500, 4) | inferred |
| 26 | 0x421a5c | (unique, 0x2800, 1) = int_sless((unique, 0x1000004a, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (unique, 0x1000004a, 4), (const, 0x10, 4) | inferred |
| 27 | 0x421a5c | if ((unique, 0x2800, 1)) goto (ram, 0x421a80, 1) |  | (ram, 0x421a80, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x421a5c | (unique, 0x1000004a, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000004a, 4) | (unique, 0x3c500, 4) | inferred |
| 29 | 0x421a64 | (unique, 0x4ee00, 4) = int_and((unique, 0x3c500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3c500, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x421a64 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 31 | 0x421a64 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 32 | 0x421a70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x421a7c | (ram, 0x32ce60, 8)((const, 0x7a, 8), (register, 0x4098, 8), (const, 0x4, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x4098, 8), (const... | inferred |
| 34 | 0x421a7c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x4f200, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x4f200, 4), (const, 0x74, 4) | inferred |
| 35 | 0x421a7c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x74, 4) | inferred |
| 36 | 0x421a8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4219f4\n0x421a34"]
    BB1["Block 1\n0x421a38\n0x421a3c"]
    BB2["Block 2\n0x421a40\n0x421a50"]
    BB3["Block 3\n0x421a50\n0x421a50"]
    BB4["Block 4\n0x421a50\n0x421a54"]
    BB5["Block 5\n0x421a58\n0x421a5c"]
    BB6["Block 6\n0x421a60\n0x421a7c"]
    BB7["Block 7\n0x421a80\n0x421a8c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4219f4 | 0x421a34 | 0 | 2 |
| 1 | 0x421a38 | 0x421a3c | 1 | 1 |
| 2 | 0x421a40 | 0x421a50 | 2 | 2 |
| 3 | 0x421a50 | 0x421a50 | 1 | 1 |
| 4 | 0x421a50 | 0x421a54 | 2 | 2 |
| 5 | 0x421a58 | 0x421a5c | 1 | 2 |
| 6 | 0x421a60 | 0x421a7c | 1 | 1 |
| 7 | 0x421a80 | 0x421a8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4219f4\n0x421a37"]
    BB1["Block 1\n0x421a38\n0x421a3f"]
    BB2["Block 2\n0x421a40\n0x421a57"]
    BB3["Block 3\n0x421a58\n0x421a5f"]
    BB4["Block 4\n0x421a60\n0x421a7f"]
    BB5["Block 5\n0x421a80\n0x421a8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4219f4 | 0x421a37 | 17 |
| 1 | 0x421a38 | 0x421a3f | 2 |
| 2 | 0x421a40 | 0x421a57 | 6 |
| 3 | 0x421a58 | 0x421a5f | 2 |
| 4 | 0x421a60 | 0x421a7f | 8 |
| 5 | 0x421a80 | 0x421a8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | cpuNo | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32abf0, 8) |
| call_arg | callee: (ram, 0x32ce60, 8) |
| call_arg | callee: (ram, 0x32ce60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_CurrentThreadAffinityMask["AND_CurrentThreadAffinityMask"]
    gettid_callee["gettid"]
    AND_CurrentThreadAffinityMask -->|"call"| gettid_callee
    syscall_callee["syscall"]
    AND_CurrentThreadAffinityMask -->|"call"| syscall_callee
    syscall_callee["syscall"]
    AND_CurrentThreadAffinityMask -->|"call"| syscall_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettid` | `<EXTERNAL>` | `0x32abf0` | `0x421a08` | No | Yes | gettid |
| `syscall` | `<EXTERNAL>` | `0x32ce60` | `0x421a28` | No | Yes | syscall |
| `syscall` | `<EXTERNAL>` | `0x32ce60` | `0x421a7c` | No | Yes | syscall |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2e0` | — | — | INDIRECTION | No | Yes |
| `0x8a1c68` | — | — | DATA | No | Yes |
