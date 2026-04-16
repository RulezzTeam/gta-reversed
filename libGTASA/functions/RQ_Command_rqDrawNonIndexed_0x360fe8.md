# Function: `RQ_Command_rqDrawNonIndexed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360fe8` |
| **Signature** | `void RQ_Command_rqDrawNonIndexed(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x360fe8` .. `0x3610af` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:477
DWARF DIE: a4158
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360fe8
 * Signature: void RQ_Command_rqDrawNonIndexed(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ES2BindActiveTextures @ 0x330ea0 | (global)
 * CALLEE: glDrawArrays @ 0x319200 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* RQES2Buffer.cpp:477
   DWARF DIE: a4158
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqDrawNonIndexed(char **qData)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  
                    /* Unresolved local var: RQDrawMode mode@[???]
                       Unresolved local var: uint first@[???]
                       Unresolved local var: uint count@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  pcVar5 = *qData;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar3 = *(undefined4 *)pcVar5;
  *qData = pcVar5 + 4;
  iVar1 = *(int *)(pcVar5 + 4);
  *qData = pcVar5 + 8;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar2 = *(uint *)(pcVar5 + 8);
  *qData = pcVar5 + 0xc;
  ES2BindActiveTextures();
  switch(uVar3) {
  case 0:
    uVar4 = 4;
    break;
  case 1:
    uVar4 = 5;
    break;
  case 2:
    uVar4 = 6;
    break;
  case 3:
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???] */
    if (uVar2 == 0) {
      return;
    }
    uVar6 = 0;
    do {
      glDrawArrays(6,iVar1 + uVar6,4);
      uVar6 = uVar6 + 4;
    } while (uVar6 < uVar2);
    return;
  case 4:
    uVar4 = 1;
    break;
  case 5:
    uVar4 = 3;
    break;
  default:
    return;
  }
  glDrawArrays(uVar4,iVar1,uVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x361000` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x361004` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x361008` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x361008` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 5 | `0x361008` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x36100c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7 | `0x361010` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x361010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 9 | `0x361010` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x361014` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11 | `0x361018` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x361018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 13 | `0x361018` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x36101c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x361020` | **CALL** | `` | `(ram, 0x330ea0, 8)` | Direct function call |
| 16 | `0x36103c` | **BRANCHIND** | `` | `(unique, 0x49300, 4)` | Indirect (computed) branch; target from register/memory |
| 17 | `0x361040` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 18 | `0x361044` | **BRANCH** | `` | `(ram, 0x361098, 1)` | Unconditional jump to target address |
| 19 | `0x361048` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 20 | `0x36104c` | **BRANCH** | `` | `(ram, 0x361098, 1)` | Unconditional jump to target address |
| 21 | `0x361050` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 22 | `0x361054` | **BRANCH** | `` | `(ram, 0x361098, 1)` | Unconditional jump to target address |
| 23 | `0x361058` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x361058` | **CBRANCH** | `` | `(ram, 0x36107c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x36105c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x361060` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer addition |
| 27 | `0x361060` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x36106c` | **CALL** | `` | `(ram, 0x319200, 8), (const, 0x6, 8), (unique, 0x23d00, 4), (const, 0x...` | Direct function call |
| 29 | `0x361070` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x361074` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x361078` | **CBRANCH** | `` | `(ram, 0x361060, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x361088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x361088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x361088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x36108c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 36 | `0x361090` | **BRANCH** | `` | `(ram, 0x361098, 1)` | Unconditional jump to target address |
| 37 | `0x361094` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 38 | `0x361098` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3610ac` | **CALL** | `` | `(ram, 0x319200, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 40 | `0x3610ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 23 | 54 | 31 |
| uVar3 | (unique, 0x49300, 4) | ? | — | 41 | 92 | 51 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 51 | 158 | 107 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 141 | 95 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 154 | 319 | 165 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 141 | 319 | 178 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 318 | 319 | 1 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 23 | 354 | 331 |
| uVar4 | (register, 0x4000, 8) | ? | — | 130 | 261 | 131 |
| uVar4 | (register, 0x4000, 8) | ? | — | 112 | 261 | 149 |
| uVar4 | (register, 0x4000, 8) | ? | — | 132 | 261 | 129 |
| uVar4 | (register, 0x4000, 8) | ? | — | 171 | 261 | 90 |
| uVar4 | (register, 0x4000, 8) | ? | — | 173 | 261 | 88 |
| uVar4 | (register, 0x4000, 8) | ? | — | 175 | 261 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 4) | 0x361060 | INT_ADD@0x361060, INT_ADD@0x361070 |
| uVar4 | (register, 0x4000, 8) | 0x361098 | CALL@0x3610ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360fe8 | — |
| block_1 | BlockNode | B1 | 0x36107c | — |
| block_2 | BlockNode | B2 | 0x361094 | — |
| block_3 | BlockNode | B3 | 0x36108c | — |
| block_4 | BlockNode | B4 | 0x361058 | — |
| block_5 | BlockNode | B5 | 0x36105c | — |
| block_6 | BlockNode | B6 | 0x361060 | — |
| block_7 | BlockNode | B7 | 0x36107c | — |
| block_8 | BlockNode | B8 | 0x36107c | — |
| block_9 | BlockNode | B9 | 0x361050 | — |
| block_10 | BlockNode | B10 | 0x361048 | — |
| block_11 | BlockNode | B11 | 0x361040 | — |
| block_12 | BlockNode | B12 | 0x361098 | — |
| stmt_0 | StmtNode | load | 0x360ff8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361000 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x361004 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x361008 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x361008 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361008 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36100c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x361010 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x361010 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x361010 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x361014 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x361018 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x361018 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x361018 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x36101c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | call | 0x361020 | 15 |
| expr_31 | ExprNode | None (ram, 0x330ea0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x36103c | 16 |
| expr_33 | ExprNode | None (unique, 0x49300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x361040 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x361044 | 18 |
| expr_37 | ExprNode | None (ram, 0x361098, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x361048 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x5, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36104c | 20 |
| expr_41 | ExprNode | None (ram, 0x361098, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x361050 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x6, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x361054 | 22 |
| expr_45 | ExprNode | None (ram, 0x361098, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x361058 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x361058 | 24 |
| expr_49 | ExprNode | None (ram, 0x36107c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x36105c | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x361060 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x361060 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x36106c | 28 |
| expr_57 | ExprNode | None (ram, 0x319200, 8), (const, 0x6, 8), (unique, 0x23d00, 4), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x361070 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x361074 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x361078 | 31 |
| expr_63 | ExprNode | None (ram, 0x361060, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | return | 0x361088 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x361088 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x361088 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36108c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x361090 | 36 |
| expr_73 | ExprNode | None (ram, 0x361098, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x361094 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x361098 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_78 | StmtNode | call | 0x3610ac | 39 |
| expr_79 | ExprNode | None (ram, 0x319200, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_80 | StmtNode | return | 0x3610ac | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x361000 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 2 | 0x361004 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 3 | 0x361008 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 4 | 0x361008 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 5 | 0x361008 | (unique, 0x10000022, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x36100c | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 7 | 0x361010 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 8 | 0x361010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 9 | 0x361010 | (unique, 0x1000002a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x361014 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 11 | 0x361018 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x361018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 13 | 0x361018 | (unique, 0x10000032, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x36101c | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 15 | 0x361020 | (ram, 0x330ea0, 8)() |  | (ram, 0x330ea0, 8) | inferred |
| 16 | 0x36103c | goto *((unique, 0x49300, 4)) |  | (unique, 0x49300, 4) | inferred |
| 17 | 0x361040 | (register, 0x4000, 8) = copy((const, 0x4, 8)) | (register, 0x4000, 8) | (const, 0x4, 8) | inferred |
| 18 | 0x361044 | branch((ram, 0x361098, 1)) |  | (ram, 0x361098, 1) | inferred |
| 19 | 0x361048 | (register, 0x4000, 8) = copy((const, 0x5, 8)) | (register, 0x4000, 8) | (const, 0x5, 8) | inferred |
| 20 | 0x36104c | branch((ram, 0x361098, 1)) |  | (ram, 0x361098, 1) | inferred |
| 21 | 0x361050 | (register, 0x4000, 8) = copy((const, 0x6, 8)) | (register, 0x4000, 8) | (const, 0x6, 8) | inferred |
| 22 | 0x361054 | branch((ram, 0x361098, 1)) |  | (ram, 0x361098, 1) | inferred |
| 23 | 0x361058 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x361058 | if ((unique, 0x31500, 1)) goto (ram, 0x36107c, 1) |  | (ram, 0x36107c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x36105c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x361060 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40a8, 4) | exact |
| 27 | 0x361060 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x36106c | (ram, 0x319200, 8)((const, 0x6, 8), (unique, 0x23d00, 4), (const, 0x4, 8)) |  | (ram, 0x319200, 8), (const, 0x6, 8), (unique, 0x23d00, 4), (const, ... | inferred |
| 29 | 0x361070 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 30 | 0x361074 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x361078 | if ((register, 0x105, 1)) goto (ram, 0x361060, 1) |  | (ram, 0x361060, 1), (register, 0x105, 1) | inferred |
| 32 | 0x361088 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x361088 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x361088 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x36108c | (register, 0x4000, 8) = copy((const, 0x1, 8)) | (register, 0x4000, 8) | (const, 0x1, 8) | inferred |
| 36 | 0x361090 | branch((ram, 0x361098, 1)) |  | (ram, 0x361098, 1) | inferred |
| 37 | 0x361094 | (register, 0x4000, 8) = copy((const, 0x3, 8)) | (register, 0x4000, 8) | (const, 0x3, 8) | inferred |
| 38 | 0x361098 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 39 | 0x3610ac | (ram, 0x319200, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x319200, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 40 | 0x3610ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x360fe8\n0x36103c"]
    BB1["Block 1\n0x36107c\n0x361088"]
    BB2["Block 2\n0x361094\n0x361094"]
    BB3["Block 3\n0x36108c\n0x361090"]
    BB4["Block 4\n0x361058\n0x361058"]
    BB5["Block 5\n0x36105c\n0x36105c"]
    BB6["Block 6\n0x361060\n0x361078"]
    BB7["Block 7\n0x36107c\n0x361088"]
    BB8["Block 8\n0x36107c\n0x361088"]
    BB9["Block 9\n0x361050\n0x361054"]
    BB10["Block 10\n0x361048\n0x36104c"]
    BB11["Block 11\n0x361040\n0x361044"]
    BB12["Block 12\n0x361098\n0x3610ac"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB8
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360fe8 | 0x36103c | 0 | 7 |
| 1 | 0x36107c | 0x361088 | 1 | 0 |
| 2 | 0x361094 | 0x361094 | 1 | 1 |
| 3 | 0x36108c | 0x361090 | 1 | 1 |
| 4 | 0x361058 | 0x361058 | 1 | 2 |
| 5 | 0x36105c | 0x36105c | 1 | 1 |
| 6 | 0x361060 | 0x361078 | 2 | 2 |
| 7 | 0x36107c | 0x361088 | 1 | 0 |
| 8 | 0x36107c | 0x361088 | 1 | 0 |
| 9 | 0x361050 | 0x361054 | 1 | 1 |
| 10 | 0x361048 | 0x36104c | 1 | 1 |
| 11 | 0x361040 | 0x361044 | 1 | 1 |
| 12 | 0x361098 | 0x3610ac | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x360fe8\n0x36102b"]
    BB1["Block 1\n0x36102c\n0x36103b"]
    BB2["Block 2\n0x36103c\n0x36103f"]
    BB3["Block 3\n0x361040\n0x361047"]
    BB4["Block 4\n0x361048\n0x36104f"]
    BB5["Block 5\n0x361050\n0x361057"]
    BB6["Block 6\n0x361058\n0x36105b"]
    BB7["Block 7\n0x36105c\n0x36105f"]
    BB8["Block 8\n0x361060\n0x36107b"]
    BB9["Block 9\n0x36107c\n0x36108b"]
    BB10["Block 10\n0x36108c\n0x361093"]
    BB11["Block 11\n0x361094\n0x361097"]
    BB12["Block 12\n0x361098\n0x3610af"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360fe8 | 0x36102b | 17 |
| 1 | 0x36102c | 0x36103b | 4 |
| 2 | 0x36103c | 0x36103f | 1 |
| 3 | 0x361040 | 0x361047 | 2 |
| 4 | 0x361048 | 0x36104f | 2 |
| 5 | 0x361050 | 0x361057 | 2 |
| 6 | 0x361058 | 0x36105b | 1 |
| 7 | 0x36105c | 0x36105f | 1 |
| 8 | 0x361060 | 0x36107b | 7 |
| 9 | 0x36107c | 0x36108b | 4 |
| 10 | 0x36108c | 0x361093 | 2 |
| 11 | 0x361094 | 0x361097 | 1 |
| 12 | 0x361098 | 0x3610af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 11, 10, 9, 4, 3, 2, 8 | out_edges=7 |
| jump_table_candidate | 0 | 0x36103c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x330ea0, 8) |
| call_arg | callee: (ram, 0x319200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqDrawNonIndexed["RQ_Command_rqDrawNonIndexed"]
    ES2BindActiveTextures_callee["ES2BindActiveTextures"]
    RQ_Command_rqDrawNonIndexed -->|"call"| ES2BindActiveTextures_callee
    glDrawArrays_callee["glDrawArrays"]
    RQ_Command_rqDrawNonIndexed -->|"call"| glDrawArrays_callee
    glDrawArrays_callee["glDrawArrays"]
    RQ_Command_rqDrawNonIndexed -->|"call"| glDrawArrays_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ES2BindActiveTextures` | `—` | `0x330ea0` | `0x361020` | No | Yes | ES2BindActiveTextures |
| `glDrawArrays` | `<EXTERNAL>` | `0x319200` | `0x36106c` | No | Yes | glDrawArrays |
| `glDrawArrays` | `<EXTERNAL>` | `0x319200` | `0x3610ac` | No | Yes | glDrawArrays |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ad80` | — | — | DATA | No | Yes |
| `0x8682d8` | — | — | INDIRECTION | No | Yes |
| `0x88d5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqDrawNonIndexed | — | WRITE | Yes | Yes |
