# Function: `LoadRequestedModels`

> **Qualified Name:** `CStreaming::LoadRequestedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494008` |
| **Signature** | `void LoadRequestedModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x494008` .. `0x4940e7` |

## Function Metadata

**Comment:**

streaming.cpp:2829
DWARF DIE: 47597b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494008
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadRequestedModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLoadingChannel @ 0x494338 | CStreaming
 * CALLEE: RequestModelStream @ 0x4963d0 | CStreaming
 * TYPE: bool | bool
 */

/* streaming.cpp:2829
   DWARF DIE: 47597b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadRequestedModels(void)

{
  bool bVar1;
  
  if (ms_bLoadingBigModel) {
    LoadRequestedModels::currentChannel = 0;
  }
  if (ms_channel[LoadRequestedModels::currentChannel].status != STATUS_IDLE) {
    ProcessLoadingChannel(LoadRequestedModels::currentChannel);
  }
  if (ms_bLoadingBigModel == false) {
    bVar1 = true;
    if (ms_channel[1 - LoadRequestedModels::currentChannel].status == STATUS_IDLE) {
      RequestModelStream(1 - LoadRequestedModels::currentChannel);
      bVar1 = ms_bLoadingBigModel == false;
    }
    if ((ms_channel[LoadRequestedModels::currentChannel].status == STATUS_IDLE) && (bVar1)) {
      RequestModelStream(LoadRequestedModels::currentChannel);
    }
  }
  if (ms_channel[LoadRequestedModels::currentChannel].status != STATUS_LOADING_LARGEFILE) {
    LoadRequestedModels::currentChannel = 1 - LoadRequestedModels::currentChannel;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494024` | **CBRANCH** | `` | `(ram, 0x494038, 1), (ram, 0xa72be8, 1)` | Conditional branch based on boolean condition |
| 1 | `0x494030` | **COPY** | `(ram, 0xa72e84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x494034` | **BRANCH** | `` | `(ram, 0x494040, 1)` | Unconditional jump to target address |
| 3 | `0x494040` | **MULTIEQUAL** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (ram, 0xa72e84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x49404c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xa72e84, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x494050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x494050` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x494050` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x10000036, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x494050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x494054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x494054` | **CBRANCH** | `` | `(ram, 0x494060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x494058` | **CALL** | `` | `(ram, 0x494338, 8), (ram, 0xa72e84, 4)` | Direct function call |
| 12 | `0x494058` | **INDIRECT** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x494058` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x494060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72be8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x494060` | **CBRANCH** | `` | `(ram, 0x4940b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x494060` | **MULTIEQUAL** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (ram, 0xa72e84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x494060` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x49406c` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x494074` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (ram, 0xa72e84, 4)` | Integer subtraction |
| 20 | `0x494078` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x49407c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49407c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49407c` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000046, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x49407c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x494080` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x494080` | **CBRANCH** | `` | `(ram, 0x49409c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x494088` | **CALL** | `` | `(ram, 0x4963d0, 8), (unique, 0x79a00, 4)` | Direct function call |
| 28 | `0x494088` | **INDIRECT** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x494088` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x494094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72be8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x49409c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xa72e84, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x49409c` | **MULTIEQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x10000027, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x49409c` | **MULTIEQUAL** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (ram, 0xa72e84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x49409c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4940a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4940a0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4940a0` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000056, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4940a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4940a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x4940a4` | **CBRANCH** | `` | `(ram, 0x4940b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4940a8` | **CBRANCH** | `` | `(ram, 0x4940b0, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4940ac` | **CALL** | `` | `(ram, 0x4963d0, 8), (ram, 0xa72e84, 4)` | Direct function call |
| 43 | `0x4940ac` | **INDIRECT** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4940ac` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4940b0` | **MULTIEQUAL** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4940b0` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4940b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72e84, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x4940c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4940c0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4940c0` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4940c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4940c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4940c8` | **CBRANCH** | `` | `(ram, 0x4940d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4940d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (ram, 0xa72e84, 4)` | Integer subtraction |
| 55 | `0x4940d8` | **MULTIEQUAL** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4940e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x4940e4` | **COPY** | `(ram, 0xa72e84, 4)` | `(ram, 0xa72e84, 4)` | Direct copy/assignment of a value |
| 58 | `0x4940e4` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000025, 1) | ? | — | 107 | 328 | 221 |
| bVar1 | (unique, 0x10000027, 1) | ? | — | 328 | 330 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 91 | 328 | 237 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000025, 1) | 0x49409c | CBRANCH@0x4940a8 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494008 | — |
| block_1 | BlockNode | B1 | 0x494028 | — |
| block_2 | BlockNode | B2 | 0x494040 | — |
| block_3 | BlockNode | B3 | 0x494058 | — |
| block_4 | BlockNode | B4 | 0x494060 | — |
| block_5 | BlockNode | B5 | 0x494064 | — |
| block_6 | BlockNode | B6 | 0x494084 | — |
| block_7 | BlockNode | B7 | 0x49409c | — |
| block_8 | BlockNode | B8 | 0x4940a8 | — |
| block_9 | BlockNode | B9 | 0x4940ac | — |
| block_10 | BlockNode | B10 | 0x4940b0 | — |
| block_11 | BlockNode | B11 | 0x4940cc | — |
| block_12 | BlockNode | B12 | 0x4940d8 | — |
| stmt_0 | StmtNode | branch | 0x494024 | 0 |
| expr_1 | ExprNode | None (ram, 0x494038, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x494030 | 1 |
| expr_3 | ExprNode | (ram, 0xa72e84, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x494034 | 2 |
| expr_5 | ExprNode | None (ram, 0x494040, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x494040 | 3 |
| expr_7 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49404c | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (ram, 0xa72e84, 4) | — | — |
| stmt_10 | StmtNode | load | 0x494050 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x494050 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x494050 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000036, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x494050 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x494054 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x494054 | 10 |
| expr_21 | ExprNode | None (ram, 0x494060, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x494058 | 11 |
| expr_23 | ExprNode | None (ram, 0x494338, 8), (ram, 0xa72e84, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x494058 | 12 |
| expr_25 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x494058 | 13 |
| expr_27 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x494060 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72be8, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x494060 | 15 |
| expr_31 | ExprNode | None (ram, 0x4940b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x494060 | 16 |
| expr_33 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x494060 | 17 |
| expr_35 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49406c | 18 |
| expr_37 | ExprNode | (unique, 0x10000027, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x494074 | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (ram, 0xa72e84, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x494078 | 20 |
| expr_41 | ExprNode | (unique, 0x6db00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x49407c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49407c | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49407c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000046, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x49407c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x494080 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x494080 | 26 |
| expr_53 | ExprNode | None (ram, 0x49409c, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | call | 0x494088 | 27 |
| expr_55 | ExprNode | None (ram, 0x4963d0, 8), (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x494088 | 28 |
| expr_57 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x494088 | 29 |
| expr_59 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x494094 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xa72be8, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x49409c | 31 |
| expr_63 | ExprNode | (unique, 0x6db00, 8) (ram, 0xa72e84, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49409c | 32 |
| expr_65 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000027, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x49409c | 33 |
| expr_67 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49409c | 34 |
| expr_69 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4940a0 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4940a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4940a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000056, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_76 | StmtNode | assignment | 0x4940a0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4940a4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4940a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4940b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4940a8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4940b0, 1), (unique, 0x10000025, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4940ac | 42 |
| expr_85 | ExprNode | None (ram, 0x4963d0, 8), (ram, 0xa72e84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4940ac | 43 |
| expr_87 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4940ac | 44 |
| expr_89 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4940b0 | 45 |
| expr_91 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa72e84, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4940b0 | 46 |
| expr_93 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x4940b4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (ram, 0xa72e84, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4940c0 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4940c0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4940c0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000066, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x4940c0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x80, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4940c4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4940c8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4940d8, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4940d0 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (ram, 0xa72e84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4940d8 | 55 |
| expr_111 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | return | 0x4940e4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4940e4 | 57 |
| expr_115 | ExprNode | (ram, 0xa72e84, 4) (ram, 0xa72e84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4940e4 | 58 |
| expr_117 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494024 | if ((ram, 0xa72be8, 1)) goto (ram, 0x494038, 1) |  | (ram, 0x494038, 1), (ram, 0xa72be8, 1) | inferred |
| 1 | 0x494030 | (ram, 0xa72e84, 4) = copy((const, 0x0, 4)) | (ram, 0xa72e84, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x494034 | branch((ram, 0x494040, 1)) |  | (ram, 0x494040, 1) | inferred |
| 3 | 0x494040 | (ram, 0xa72e84, 4) = phi((ram, 0xa72e84, 4), (ram, 0xa72e84, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | inferred |
| 4 | 0x49404c | (unique, 0x6db00, 8) = int_sext((ram, 0xa72e84, 4)) | (unique, 0x6db00, 8) | (ram, 0xa72e84, 4) | inferred |
| 5 | 0x494050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x494050 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 7 | 0x494050 | (unique, 0x10000096, 8) = ptradd((unique, 0x10000036, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000036, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 8 | 0x494050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x80, 8) | inferred |
| 9 | 0x494054 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x494054 | if ((unique, 0x31500, 1)) goto (ram, 0x494060, 1) |  | (ram, 0x494060, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x494058 | (ram, 0x494338, 8)((ram, 0xa72e84, 4)) |  | (ram, 0x494338, 8), (ram, 0xa72e84, 4) | inferred |
| 12 | 0x494058 | (ram, 0xa72e84, 4) = indirect((ram, 0xa72e84, 4), (const, 0x36, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (const, 0x36, 4) | inferred |
| 13 | 0x494058 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x36, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x36, 4) | inferred |
| 14 | 0x494060 | (unique, 0x31300, 1) = int_equal((ram, 0xa72be8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa72be8, 1), (const, 0x0, 1) | inferred |
| 15 | 0x494060 | if ((unique, 0x31300, 1)) goto (ram, 0x4940b0, 1) |  | (ram, 0x4940b0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x494060 | (ram, 0xa72e84, 4) = phi((ram, 0xa72e84, 4), (ram, 0xa72e84, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | inferred |
| 17 | 0x494060 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 18 | 0x49406c | (unique, 0x10000027, 1) = copy((const, 0x1, 1)) | (unique, 0x10000027, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x494074 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (ram, 0xa72e84, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (ram, 0xa72e84, 4) | exact |
| 20 | 0x494078 | (unique, 0x6db00, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x79a00, 4) | inferred |
| 21 | 0x49407c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49407c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 23 | 0x49407c | (unique, 0x100000a6, 8) = ptradd((unique, 0x10000046, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000046, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 24 | 0x49407c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x80, 8) | inferred |
| 25 | 0x494080 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x494080 | if ((unique, 0x31300, 1)) goto (ram, 0x49409c, 1) |  | (ram, 0x49409c, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x494088 | (ram, 0x4963d0, 8)((unique, 0x79a00, 4)) |  | (ram, 0x4963d0, 8), (unique, 0x79a00, 4) | inferred |
| 28 | 0x494088 | (ram, 0xa72e84, 4) = indirect((ram, 0xa72e84, 4), (const, 0x4f, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (const, 0x4f, 4) | inferred |
| 29 | 0x494088 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x4f, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x4f, 4) | inferred |
| 30 | 0x494094 | (register, 0x108, 1) = int_equal((ram, 0xa72be8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa72be8, 1), (const, 0x0, 1) | inferred |
| 31 | 0x49409c | (unique, 0x6db00, 8) = int_sext((ram, 0xa72e84, 4)) | (unique, 0x6db00, 8) | (ram, 0xa72e84, 4) | inferred |
| 32 | 0x49409c | (unique, 0x10000025, 1) = phi((unique, 0x10000027, 1), (register, 0x108, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000027, 1), (register, 0x108, 1) | inferred |
| 33 | 0x49409c | (ram, 0xa72e84, 4) = phi((ram, 0xa72e84, 4), (ram, 0xa72e84, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (ram, 0xa72e84, 4) | inferred |
| 34 | 0x49409c | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 35 | 0x4940a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4940a0 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 37 | 0x4940a0 | (unique, 0x100000b6, 8) = ptradd((unique, 0x10000056, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000056, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 38 | 0x4940a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x80, 8) | inferred |
| 39 | 0x4940a4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4940a4 | if ((unique, 0x31300, 1)) goto (ram, 0x4940b0, 1) |  | (ram, 0x4940b0, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x4940a8 | if ((unique, 0x10000025, 1)) goto (ram, 0x4940b0, 1) |  | (ram, 0x4940b0, 1), (unique, 0x10000025, 1) | inferred |
| 42 | 0x4940ac | (ram, 0x4963d0, 8)((ram, 0xa72e84, 4)) |  | (ram, 0x4963d0, 8), (ram, 0xa72e84, 4) | inferred |
| 43 | 0x4940ac | (ram, 0xa72e84, 4) = indirect((ram, 0xa72e84, 4), (const, 0x6d, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x4940ac | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x6d, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x6d, 4) | inferred |
| 45 | 0x4940b0 | (ram, 0xa72e84, 4) = phi((ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa72e84, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0xa72e84, 4), (ram, 0... | inferred |
| 46 | 0x4940b0 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0... | inferred |
| 47 | 0x4940b4 | (register, 0x4048, 8) = int_sext((ram, 0xa72e84, 4)) | (register, 0x4048, 8) | (ram, 0xa72e84, 4) | inferred |
| 48 | 0x4940c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4940c0 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 50 | 0x4940c0 | (unique, 0x100000c6, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x98, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x98, 8) | inferred |
| 51 | 0x4940c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x80, 8) | inferred |
| 52 | 0x4940c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 53 | 0x4940c8 | if ((register, 0x108, 1)) goto (ram, 0x4940d8, 1) |  | (ram, 0x4940d8, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4940d0 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (ram, 0xa72e84, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (ram, 0xa72e84, 4) | exact |
| 55 | 0x4940d8 | (ram, 0xa72e84, 4) = phi((ram, 0xa72e84, 4), (unique, 0x79a00, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4), (unique, 0x79a00, 4) | inferred |
| 56 | 0x4940e4 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x4940e4 | (ram, 0xa72e84, 4) = copy((ram, 0xa72e84, 4)) | (ram, 0xa72e84, 4) | (ram, 0xa72e84, 4) | inferred |
| 58 | 0x4940e4 | (ram, 0xa72be8, 1) = copy((ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x494008\n0x494024"]
    BB1["Block 1\n0x494028\n0x494034"]
    BB2["Block 2\n0x494040\n0x494054"]
    BB3["Block 3\n0x494058\n0x49405c"]
    BB4["Block 4\n0x494060\n0x494060"]
    BB5["Block 5\n0x494064\n0x494080"]
    BB6["Block 6\n0x494084\n0x494098"]
    BB7["Block 7\n0x49409c\n0x4940a4"]
    BB8["Block 8\n0x4940a8\n0x4940a8"]
    BB9["Block 9\n0x4940ac\n0x4940ac"]
    BB10["Block 10\n0x4940b0\n0x4940c8"]
    BB11["Block 11\n0x4940cc\n0x4940d4"]
    BB12["Block 12\n0x4940d8\n0x4940e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494008 | 0x494024 | 0 | 2 |
| 1 | 0x494028 | 0x494034 | 1 | 1 |
| 2 | 0x494040 | 0x494054 | 2 | 2 |
| 3 | 0x494058 | 0x49405c | 1 | 1 |
| 4 | 0x494060 | 0x494060 | 2 | 2 |
| 5 | 0x494064 | 0x494080 | 1 | 2 |
| 6 | 0x494084 | 0x494098 | 1 | 1 |
| 7 | 0x49409c | 0x4940a4 | 2 | 2 |
| 8 | 0x4940a8 | 0x4940a8 | 1 | 2 |
| 9 | 0x4940ac | 0x4940ac | 1 | 1 |
| 10 | 0x4940b0 | 0x4940c8 | 4 | 2 |
| 11 | 0x4940cc | 0x4940d4 | 1 | 1 |
| 12 | 0x4940d8 | 0x4940e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x494008\n0x494027"]
    BB1["Block 1\n0x494028\n0x494037"]
    BB2["Block 2\n0x494038\n0x49403f"]
    BB3["Block 3\n0x494040\n0x494057"]
    BB4["Block 4\n0x494058\n0x49405f"]
    BB5["Block 5\n0x494060\n0x494063"]
    BB6["Block 6\n0x494064\n0x494083"]
    BB7["Block 7\n0x494084\n0x49409b"]
    BB8["Block 8\n0x49409c\n0x4940a7"]
    BB9["Block 9\n0x4940a8\n0x4940ab"]
    BB10["Block 10\n0x4940ac\n0x4940af"]
    BB11["Block 11\n0x4940b0\n0x4940cb"]
    BB12["Block 12\n0x4940cc\n0x4940d7"]
    BB13["Block 13\n0x4940d8\n0x4940e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494008 | 0x494027 | 8 |
| 1 | 0x494028 | 0x494037 | 4 |
| 2 | 0x494038 | 0x49403f | 2 |
| 3 | 0x494040 | 0x494057 | 6 |
| 4 | 0x494058 | 0x49405f | 2 |
| 5 | 0x494060 | 0x494063 | 1 |
| 6 | 0x494064 | 0x494083 | 8 |
| 7 | 0x494084 | 0x49409b | 6 |
| 8 | 0x49409c | 0x4940a7 | 3 |
| 9 | 0x4940a8 | 0x4940ab | 1 |
| 10 | 0x4940ac | 0x4940af | 1 |
| 11 | 0x4940b0 | 0x4940cb | 7 |
| 12 | 0x4940cc | 0x4940d7 | 3 |
| 13 | 0x4940d8 | 0x4940e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x4963d0, 8) |
| call_arg | callee: (ram, 0x4963d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadRequestedModels["LoadRequestedModels"]
    LoadRequestedModels_caller["LoadRequestedModels"]
    LoadRequestedModels_caller --> LoadRequestedModels
    UpdateForAnimViewer_caller["UpdateForAnimViewer"]
    UpdateForAnimViewer_caller --> LoadRequestedModels
    Update_caller["Update"]
    Update_caller --> LoadRequestedModels
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    LoadRequestedModels -->|"call"| ProcessLoadingChannel_callee
    RequestModelStream_callee["RequestModelStream"]
    LoadRequestedModels -->|"call"| RequestModelStream_callee
    RequestModelStream_callee["RequestModelStream"]
    LoadRequestedModels -->|"call"| RequestModelStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadRequestedModels` | `CStreaming` | `0x322e90` |
| `UpdateForAnimViewer` | `CStreaming` | `0x4941c4` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x494058` | No | No |  |
| `RequestModelStream` | `CStreaming` | `0x4963d0` | `0x494088` | No | No |  |
| `RequestModelStream` | `CStreaming` | `0x4963d0` | `0x4940ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427f8` | — | — | DATA | No | Yes |
| `0x322e9c` | CStreaming::LoadRequestedModels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a18` | — | — | INDIRECTION | No | Yes |
| `0x8aff58` | — | — | DATA | No | Yes |
| `0x492608` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4941e4` | CStreaming::UpdateForAnimViewer | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::LoadRequestedModels | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

