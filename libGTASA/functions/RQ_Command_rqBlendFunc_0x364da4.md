# Function: `RQ_Command_rqBlendFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364da4` |
| **Signature** | `void RQ_Command_rqBlendFunc(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x364da4` .. `0x364e5b` |

## Function Metadata

**Comment:**

RQES2State.cpp:93
DWARF DIE: b35e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364da4
 * Signature: void RQ_Command_rqBlendFunc(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBlendFunc @ 0x322250 | <EXTERNAL>
 * CALLEE: glBlendFuncSeparate @ 0x3267e0 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: uint * | uint
 * TYPE: int | int
 */

/* RQES2State.cpp:93
   DWARF DIE: b35e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqBlendFunc(char **qData)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
                    /* Unresolved local var: GLenum dstFactor@[???]
                       Unresolved local var: GLenum srcFactor@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  puVar3 = (uint *)*qData;
  uVar1 = *puVar3;
                    /* Begin: inline GLenum GLFactorFromRQFactor(RQBlendFactor factor) */
  *qData = (char *)(puVar3 + 1);
  if (uVar1 < 10) {
    iVar2 = *(int *)(&DAT_00812ec0 + (long)(int)uVar1 * 4);
  }
  else {
    iVar2 = 0;
  }
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar1 = puVar3[1];
  *qData = (char *)(puVar3 + 2);
                    /* Begin: inline GLenum GLFactorFromRQFactor(RQBlendFactor factor) */
  switch(uVar1) {
  case 0:
  case 1:
    glBlendFunc();
    return;
  case 2:
    glBlendFunc(iVar2,0x300);
    return;
  case 3:
    break;
  case 4:
    glBlendFunc(iVar2,0x302);
    return;
  case 5:
    glBlendFunc(iVar2,0x303);
    return;
  case 6:
    glBlendFunc(iVar2,0x304);
    return;
  case 7:
    glBlendFunc(iVar2,0x305);
    return;
  case 8:
    glBlendFunc(iVar2,0x306);
    return;
  case 9:
    glBlendFunc(iVar2,0x307);
    return;
  default:
    glBlendFunc(iVar2,0);
    return;
  }
  if (iVar2 == 0) {
    glBlendFuncSeparate(0,0x301,1,1);
    return;
  }
  glBlendFunc(iVar2,0x301);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364da8` | **LOAD** | `(unique, 0x1000008e, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364da8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 2 | `0x364db0` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3 | `0x364db0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000096, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x364db0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x364db0` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 6 | `0x364db8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 7 | `0x364db8` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 8 | `0x364dbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4cb00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 9 | `0x364dbc` | **CBRANCH** | `` | `(ram, 0x364dd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x364dc8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x364dc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006d, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x364dc8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 13 | `0x364dc8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x812ec0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x364dc8` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 15 | `0x364dcc` | **BRANCH** | `` | `(ram, 0x364dd4, 1)` | Unconditional jump to target address |
| 16 | `0x364dd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x364dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x364dd4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x364dd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x364dd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x364ddc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000aa, 8)` | Store value to memory address |
| 22 | `0x364ddc` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x364df8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 24 | `0x364dfc` | **CALL** | `` | `(ram, 0x322250, 8)` | Direct function call |
| 25 | `0x364dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x364e04` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 27 | `0x364e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x364e0c` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x300, 8)` | Direct function call |
| 29 | `0x364e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x364e10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x364e10` | **CBRANCH** | `` | `(ram, 0x364e4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x364e18` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x301, 8)` | Direct function call |
| 33 | `0x364e18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x364e20` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x302, 8)` | Direct function call |
| 35 | `0x364e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x364e28` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x303, 8)` | Direct function call |
| 37 | `0x364e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x364e30` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x304, 8)` | Direct function call |
| 39 | `0x364e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x364e38` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x305, 8)` | Direct function call |
| 41 | `0x364e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x364e40` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x306, 8)` | Direct function call |
| 43 | `0x364e40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x364e48` | **CALL** | `` | `(ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x307, 8)` | Direct function call |
| 45 | `0x364e48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x364e58` | **CALL** | `` | `(ram, 0x3267e0, 8), (const, 0x0, 4), (const, 0x301, 8), (const, 0x1, ...` | Direct function call |
| 47 | `0x364e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 2 | 49 | 47 |
| puVar3 | (register, 0x4048, 8) | ? | — | 6 | 368 | 362 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 39 | 85 | 46 |
| uVar1 | (unique, 0x4cb00, 4) | ? | — | 6 | 369 | 363 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 35 | 359 | 324 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 359 | 271 |
| iVar2 | (register, 0x4000, 4) | ? | — | 359 | 360 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x364dd4 | CALL@0x364e04, CALL@0x364e48, CALL@0x364e40, CALL@0x364e38, CALL@0x364e30, CALL@0x364e2... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364da4 | — |
| block_1 | BlockNode | B1 | 0x364dd0 | — |
| block_2 | BlockNode | B2 | 0x364dc0 | — |
| block_3 | BlockNode | B3 | 0x364dd4 | — |
| block_4 | BlockNode | B4 | 0x364e00 | — |
| block_5 | BlockNode | B5 | 0x364e44 | — |
| block_6 | BlockNode | B6 | 0x364e3c | — |
| block_7 | BlockNode | B7 | 0x364e34 | — |
| block_8 | BlockNode | B8 | 0x364e2c | — |
| block_9 | BlockNode | B9 | 0x364e24 | — |
| block_10 | BlockNode | B10 | 0x364e1c | — |
| block_11 | BlockNode | B11 | 0x364e10 | — |
| block_12 | BlockNode | B12 | 0x364e14 | — |
| block_13 | BlockNode | B13 | 0x364e4c | — |
| block_14 | BlockNode | B14 | 0x364e08 | — |
| block_15 | BlockNode | B15 | 0x364dfc | — |
| stmt_0 | StmtNode | load | 0x364da8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008e, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x364da8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_4 | StmtNode | load | 0x364db0 | 2 |
| expr_5 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364db0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x10000096, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x364db0 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364db0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000096, 4) (unique, 0x4cb00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x364db8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x364db8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4058, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x364dbc | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cb00, 4), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x364dbc | 9 |
| expr_19 | ExprNode | None (ram, 0x364dd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x364dc8 | 10 |
| expr_21 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x364dc8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006d, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x364dc8 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x364dc8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x812ec0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x364dc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x364dcc | 15 |
| expr_31 | ExprNode | None (ram, 0x364dd4, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x364dd0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x364dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x364dd4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x364dd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x364dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x364ddc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x364ddc | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x364df8 | 23 |
| expr_47 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | call | 0x364dfc | 24 |
| expr_49 | ExprNode | None (ram, 0x322250, 8) | — | — |
| stmt_50 | StmtNode | return | 0x364dfc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x364e04 | 26 |
| expr_53 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x364e04 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x364e0c | 28 |
| expr_57 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x300, 8) | — | — |
| stmt_58 | StmtNode | return | 0x364e0c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x364e10 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x364e10 | 31 |
| expr_63 | ExprNode | None (ram, 0x364e4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x364e18 | 32 |
| expr_65 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x301, 8) | — | — |
| stmt_66 | StmtNode | return | 0x364e18 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x364e20 | 34 |
| expr_69 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x302, 8) | — | — |
| stmt_70 | StmtNode | return | 0x364e20 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x364e28 | 36 |
| expr_73 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x303, 8) | — | — |
| stmt_74 | StmtNode | return | 0x364e28 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x364e30 | 38 |
| expr_77 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x304, 8) | — | — |
| stmt_78 | StmtNode | return | 0x364e30 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x364e38 | 40 |
| expr_81 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x305, 8) | — | — |
| stmt_82 | StmtNode | return | 0x364e38 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x364e40 | 42 |
| expr_85 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x306, 8) | — | — |
| stmt_86 | StmtNode | return | 0x364e40 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x364e48 | 44 |
| expr_89 | ExprNode | None (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x307, 8) | — | — |
| stmt_90 | StmtNode | return | 0x364e48 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x364e58 | 46 |
| expr_93 | ExprNode | None (ram, 0x3267e0, 8), (const, 0x0, 4), (const, 0x301, 8), (const, 0x1, 8),... | — | — |
| stmt_94 | StmtNode | return | 0x364e58 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364da8 | (unique, 0x1000008e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008e, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364da8 | (register, 0x4048, 8) = cast((unique, 0x1000008e, 8)) | (register, 0x4048, 8) | (unique, 0x1000008e, 8) | inferred |
| 2 | 0x364db0 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 3 | 0x364db0 | (register, 0x4050, 8) = int_sext((unique, 0x10000096, 4)) | (register, 0x4050, 8) | (unique, 0x10000096, 4) | inferred |
| 4 | 0x364db0 | (register, 0x4058, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x364db0 | (unique, 0x10000096, 4) = cast((unique, 0x4cb00, 4)) | (unique, 0x10000096, 4) | (unique, 0x4cb00, 4) | inferred |
| 6 | 0x364db8 | *((register, 0x4000, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000009a, 8) | exact |
| 7 | 0x364db8 | (unique, 0x1000009a, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000009a, 8) | (register, 0x4058, 8) | inferred |
| 8 | 0x364dbc | (unique, 0x1d00, 1) = int_less((unique, 0x4cb00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cb00, 4), (const, 0xa, 4) | inferred |
| 9 | 0x364dbc | if ((unique, 0x1d00, 1)) goto (ram, 0x364dd0, 1) |  | (ram, 0x364dd0, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x364dc8 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x364dc8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006d, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006d, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 12 | 0x364dc8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 13 | 0x364dc8 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x812ec0, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x812ec0, 8) | inferred |
| 14 | 0x364dc8 | (unique, 0x100000a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a2, 8) | (unique, 0xe300, 8) | inferred |
| 15 | 0x364dcc | branch((ram, 0x364dd4, 1)) |  | (ram, 0x364dd4, 1) | inferred |
| 16 | 0x364dd0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x364dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x364dd4 | (register, 0x4000, 4) = phi((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x364dd4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x364dd8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 21 | 0x364ddc | *((register, 0x4000, 8)) = (unique, 0x100000aa, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100000aa, 8) | exact |
| 22 | 0x364ddc | (unique, 0x100000aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000aa, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x364df8 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 24 | 0x364dfc | (ram, 0x322250, 8)() |  | (ram, 0x322250, 8) | inferred |
| 25 | 0x364dfc | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x364e04 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 27 | 0x364e04 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x364e0c | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x300, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x300, 8) | inferred |
| 29 | 0x364e0c | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x364e10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x364e10 | if ((unique, 0x31500, 1)) goto (ram, 0x364e4c, 1) |  | (ram, 0x364e4c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x364e18 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x301, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x301, 8) | inferred |
| 33 | 0x364e18 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x364e20 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x302, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x302, 8) | inferred |
| 35 | 0x364e20 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x364e28 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x303, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x303, 8) | inferred |
| 37 | 0x364e28 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x364e30 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x304, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x304, 8) | inferred |
| 39 | 0x364e30 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x364e38 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x305, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x305, 8) | inferred |
| 41 | 0x364e38 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x364e40 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x306, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x306, 8) | inferred |
| 43 | 0x364e40 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x364e48 | (ram, 0x322250, 8)((register, 0x4000, 4), (const, 0x307, 8)) |  | (ram, 0x322250, 8), (register, 0x4000, 4), (const, 0x307, 8) | inferred |
| 45 | 0x364e48 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x364e58 | (ram, 0x3267e0, 8)((const, 0x0, 4), (const, 0x301, 8), (const, 0x1, 8), (const, 0x1, 8)) |  | (ram, 0x3267e0, 8), (const, 0x0, 4), (const, 0x301, 8), (const, 0x1... | inferred |
| 47 | 0x364e58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x364da4\n0x364dbc"]
    BB1["Block 1\n0x364dd0\n0x364dd0"]
    BB2["Block 2\n0x364dc0\n0x364dcc"]
    BB3["Block 3\n0x364dd4\n0x364df8"]
    BB4["Block 4\n0x364e00\n0x364e04"]
    BB5["Block 5\n0x364e44\n0x364e48"]
    BB6["Block 6\n0x364e3c\n0x364e40"]
    BB7["Block 7\n0x364e34\n0x364e38"]
    BB8["Block 8\n0x364e2c\n0x364e30"]
    BB9["Block 9\n0x364e24\n0x364e28"]
    BB10["Block 10\n0x364e1c\n0x364e20"]
    BB11["Block 11\n0x364e10\n0x364e10"]
    BB12["Block 12\n0x364e14\n0x364e18"]
    BB13["Block 13\n0x364e4c\n0x364e58"]
    BB14["Block 14\n0x364e08\n0x364e0c"]
    BB15["Block 15\n0x364dfc\n0x364dfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364da4 | 0x364dbc | 0 | 2 |
| 1 | 0x364dd0 | 0x364dd0 | 1 | 1 |
| 2 | 0x364dc0 | 0x364dcc | 1 | 1 |
| 3 | 0x364dd4 | 0x364df8 | 2 | 10 |
| 4 | 0x364e00 | 0x364e04 | 1 | 0 |
| 5 | 0x364e44 | 0x364e48 | 1 | 0 |
| 6 | 0x364e3c | 0x364e40 | 1 | 0 |
| 7 | 0x364e34 | 0x364e38 | 1 | 0 |
| 8 | 0x364e2c | 0x364e30 | 1 | 0 |
| 9 | 0x364e24 | 0x364e28 | 1 | 0 |
| 10 | 0x364e1c | 0x364e20 | 1 | 0 |
| 11 | 0x364e10 | 0x364e10 | 1 | 2 |
| 12 | 0x364e14 | 0x364e18 | 1 | 0 |
| 13 | 0x364e4c | 0x364e58 | 1 | 0 |
| 14 | 0x364e08 | 0x364e0c | 1 | 0 |
| 15 | 0x364dfc | 0x364dfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x364da4\n0x364dbf"]
    BB1["Block 1\n0x364dc0\n0x364dcf"]
    BB2["Block 2\n0x364dd0\n0x364dd3"]
    BB3["Block 3\n0x364dd4\n0x364de7"]
    BB4["Block 4\n0x364de8\n0x364df7"]
    BB5["Block 5\n0x364df8\n0x364dfb"]
    BB6["Block 6\n0x364dfc\n0x364dff"]
    BB7["Block 7\n0x364e00\n0x364e07"]
    BB8["Block 8\n0x364e08\n0x364e0f"]
    BB9["Block 9\n0x364e10\n0x364e13"]
    BB10["Block 10\n0x364e14\n0x364e1b"]
    BB11["Block 11\n0x364e1c\n0x364e23"]
    BB12["Block 12\n0x364e24\n0x364e2b"]
    BB13["Block 13\n0x364e2c\n0x364e33"]
    BB14["Block 14\n0x364e34\n0x364e3b"]
    BB15["Block 15\n0x364e3c\n0x364e43"]
    BB16["Block 16\n0x364e44\n0x364e4b"]
    BB17["Block 17\n0x364e4c\n0x364e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364da4 | 0x364dbf | 7 |
| 1 | 0x364dc0 | 0x364dcf | 4 |
| 2 | 0x364dd0 | 0x364dd3 | 1 |
| 3 | 0x364dd4 | 0x364de7 | 5 |
| 4 | 0x364de8 | 0x364df7 | 4 |
| 5 | 0x364df8 | 0x364dfb | 1 |
| 6 | 0x364dfc | 0x364dff | 1 |
| 7 | 0x364e00 | 0x364e07 | 2 |
| 8 | 0x364e08 | 0x364e0f | 2 |
| 9 | 0x364e10 | 0x364e13 | 1 |
| 10 | 0x364e14 | 0x364e1b | 2 |
| 11 | 0x364e1c | 0x364e23 | 2 |
| 12 | 0x364e24 | 0x364e2b | 2 |
| 13 | 0x364e2c | 0x364e33 | 2 |
| 14 | 0x364e34 | 0x364e3b | 2 |
| 15 | 0x364e3c | 0x364e43 | 2 |
| 16 | 0x364e44 | 0x364e4b | 2 |
| 17 | 0x364e4c | 0x364e5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 14 |
| 3 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 10 | 0..9 | 15, 14, 11, 10, 9, 8, 7, 6, 5, 4 | out_edges=10 |
| jump_table_candidate | 3 | 0x364df8 | None | unknown |  | LOAD, PTRADD |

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
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3267e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqBlendFunc["RQ_Command_rqBlendFunc"]
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFunc_callee["glBlendFunc"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFunc_callee
    glBlendFuncSeparate_callee["glBlendFuncSeparate"]
    RQ_Command_rqBlendFunc -->|"call"| glBlendFuncSeparate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364dfc` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e04` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e0c` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e18` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e20` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e28` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e30` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e38` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e40` | No | Yes | glBlendFunc |
| `glBlendFunc` | `<EXTERNAL>` | `0x322250` | `0x364e48` | No | Yes | glBlendFunc |
| `glBlendFuncSeparate` | `<EXTERNAL>` | `0x3267e0` | `0x364e58` | No | Yes | glBlendFuncSeparate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fa90` | — | — | DATA | No | Yes |
| `0x868468` | — | — | INDIRECTION | No | Yes |
| `0x88dc10` | — | — | DATA | No | Yes |
