# Function: `_rpWorldUnregisterWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5dd8` |
| **Signature** | `void _rpWorldUnregisterWorld(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3c5dd8` .. `0x3c5e37` |

## Function Metadata

**Comment:**

baworld.cpp:1076
DWARF DIE: 1cb708
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5dd8
 * Signature: void _rpWorldUnregisterWorld(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: long * | long
 * TYPE: RpWorld * | RpWorld
 */

/* baworld.cpp:1076
   DWARF DIE: 1cb708
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpWorldUnregisterWorld(RpWorld *world)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  lVar2 = (long)_ZL11worldModule_0;
  plVar1 = (long *)((long)RwEngineInstance + lVar2 + 8);
  plVar3 = plVar1;
  do {
    plVar3 = (long *)*plVar3;
    if (plVar3 == plVar1) {
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RpListedWorld * listedWorld@[???] */
  } while ((RpWorld *)plVar3[-2] != world);
  *(long *)plVar3[1] = *plVar3;
  *(long *)(*plVar3 + 8) = plVar3[1];
                    /* WARNING: Could not recover jumptable at 0x003c5e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x270))(*(undefined8 *)((long)RwEngineInstance + lVar2));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5de4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c5df0` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (unique, 0x10000019, 8)` | Integer addition |
| 2 | `0x3c5df0` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x3c5df0` | **CAST** | `(unique, 0x10000041, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3c5df0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 5 | `0x3c5df4` | **COPY** | `(unique, 0x10000039, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c5df8` | **LOAD** | `(unique, 0x10000051, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 7 | `0x3c5df8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000039, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c5df8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 9 | `0x3c5dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 10 | `0x3c5e00` | **CBRANCH** | `` | `(ram, 0x3c5e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c5e08` | **LOAD** | `(unique, 0x10000059, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x3c5e08` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c5e08` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 14 | `0x3c5e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3c5e10` | **CBRANCH** | `` | `(ram, 0x3c5df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c5e14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 17 | `0x3c5e14` | **LOAD** | `(unique, 0x10000061, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x3c5e14` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3c5e14` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 20 | `0x3c5e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 21 | `0x3c5e18` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c5e18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c5e1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 24 | `0x3c5e1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x3c5e1c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c5e20` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x3c5e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 28 | `0x3c5e20` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c5e20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c5e20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 31 | `0x3c5e28` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x270, 8)` | Integer addition |
| 32 | `0x3c5e28` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3c5e28` | **CAST** | `(unique, 0x10000071, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x3c5e28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 35 | `0x3c5e2c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8)` | Integer addition |
| 36 | `0x3c5e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3c5e2c` | **CAST** | `(unique, 0x10000081, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x3c5e2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 39 | `0x3c5e30` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x3c5e30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 41 | `0x3c5e30` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c5e30` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 43 | `0x3c5e30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c5e30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 45 | `0x3c5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x3c5e34` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 47 | `0x3c5e34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar3 | (unique, 0x10000039, 8) | ? | — | 109 | 129 | 20 |
| plVar3 | (register, 0x4050, 8) | ? | — | 25 | 109 | 84 |
| plVar3 | (register, 0x4050, 8) | ? | — | 30 | 132 | 102 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 30 | 131 | 101 |
| lVar2 | (register, 0x4048, 8) | ? | — | 6 | 125 | 119 |
| world | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar3 | (register, 0x4050, 8) | 0x3c5df8 | LOAD@0x3c5df8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5dd8 | — |
| block_1 | BlockNode | B1 | 0x3c5df8 | — |
| block_2 | BlockNode | B2 | 0x3c5e34 | — |
| block_3 | BlockNode | B3 | 0x3c5e04 | — |
| block_4 | BlockNode | B4 | 0x3c5e14 | — |
| stmt_0 | StmtNode | assignment | 0x3c5de4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5df0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5df0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5df0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5df0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000049, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5df4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c5df8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5df8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x10000039, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5df8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5dfc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c5e00 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c5e34, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3c5e08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c5e08 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5e08 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x10000059, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5e0c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c5e10 | 15 |
| expr_31 | ExprNode | None (ram, 0x3c5df8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3c5e14 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c5e14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5e14 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5e14 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3c5e18 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5e18 | 21 |
| expr_43 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5e18 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3c5e1c | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c5e1c | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5e1c | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c5e20 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c5e20 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5e20 | 28 |
| expr_57 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5e20 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c5e20 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5e28 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x270, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c5e28 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5e28 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5e28 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5e2c | 35 |
| expr_71 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3c5e2c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5e2c | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c5e2c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3c5e30 | 39 |
| expr_79 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x3c5e30 | 40 |
| expr_81 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5e30 | 41 |
| expr_83 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x4c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5e30 | 42 |
| expr_85 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c5e30 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5e30 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | return | 0x3c5e34 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5e34 | 46 |
| expr_93 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c5e34 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5de4 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 1 | 0x3c5df0 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (unique, 0x10000019, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (unique, 0x10000019, 8) | exact |
| 2 | 0x3c5df0 | (unique, 0x10000019, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000019, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 3 | 0x3c5df0 | (unique, 0x10000041, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000041, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3c5df0 | (unique, 0x23700, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x23700, 8) | (unique, 0x10000049, 8) | inferred |
| 5 | 0x3c5df4 | (unique, 0x10000039, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000039, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3c5df8 | (unique, 0x10000051, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 7 | 0x3c5df8 | (register, 0x4050, 8) = phi((unique, 0x10000039, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000039, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x3c5df8 | (register, 0x4050, 8) = cast((unique, 0x10000051, 8)) | (register, 0x4050, 8) | (unique, 0x10000051, 8) | inferred |
| 9 | 0x3c5dfc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3c5e00 | if ((register, 0x108, 1)) goto (ram, 0x3c5e34, 1) |  | (ram, 0x3c5e34, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c5e08 | (unique, 0x10000059, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000059, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x3c5e08 | (register, 0x4008, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3c5e08 | (register, 0x4060, 8) = cast((unique, 0x10000059, 8)) | (register, 0x4060, 8) | (unique, 0x10000059, 8) | inferred |
| 14 | 0x3c5e0c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3c5e10 | if ((register, 0x108, 1)) goto (ram, 0x3c5df8, 1) |  | (ram, 0x3c5df8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3c5e14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 17 | 0x3c5e14 | (unique, 0x10000061, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000061, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x3c5e14 | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3c5e14 | (unique, 0x48700, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x48700, 8) | (unique, 0x10000061, 8) | inferred |
| 20 | 0x3c5e18 | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 21 | 0x3c5e18 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x39, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x39, 4) | inferred |
| 22 | 0x3c5e18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 23 | 0x3c5e1c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 24 | 0x3c5e1c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x3c5e1c | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c5e20 | (unique, 0x10000069, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000069, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 27 | 0x3c5e20 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 28 | 0x3c5e20 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x41, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x41, 4) | inferred |
| 29 | 0x3c5e20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 30 | 0x3c5e20 | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 31 | 0x3c5e28 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x270, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x270, 8) | exact |
| 32 | 0x3c5e28 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3c5e28 | (unique, 0x10000071, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000071, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x3c5e28 | (unique, 0xc200, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8) | inferred |
| 35 | 0x3c5e2c | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (register, 0x4048, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8) | exact |
| 36 | 0x3c5e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3c5e2c | (unique, 0x10000081, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000081, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x3c5e2c | (unique, 0xe300, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8) | inferred |
| 39 | 0x3c5e30 | (register, 0x4010, 8)((register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3c5e30 | return  |  | (const, 0x1, 4) | inferred |
| 41 | 0x3c5e30 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x4c, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x4c, 4) | inferred |
| 42 | 0x3c5e30 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 43 | 0x3c5e30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 44 | 0x3c5e30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x3c5e34 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x3c5e34 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 47 | 0x3c5e34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5dd8\n0x3c5df4"]
    BB1["Block 1\n0x3c5df8\n0x3c5e00"]
    BB2["Block 2\n0x3c5e34\n0x3c5e34"]
    BB3["Block 3\n0x3c5e04\n0x3c5e10"]
    BB4["Block 4\n0x3c5e14\n0x3c5e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5dd8 | 0x3c5df4 | 0 | 1 |
| 1 | 0x3c5df8 | 0x3c5e00 | 2 | 2 |
| 2 | 0x3c5e34 | 0x3c5e34 | 1 | 0 |
| 3 | 0x3c5e04 | 0x3c5e10 | 1 | 2 |
| 4 | 0x3c5e14 | 0x3c5e30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5dd8\n0x3c5df7"]
    BB1["Block 1\n0x3c5df8\n0x3c5e03"]
    BB2["Block 2\n0x3c5e04\n0x3c5e13"]
    BB3["Block 3\n0x3c5e14\n0x3c5e33"]
    BB4["Block 4\n0x3c5e34\n0x3c5e37"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5dd8 | 0x3c5df7 | 8 |
| 1 | 0x3c5df8 | 0x3c5e03 | 3 |
| 2 | 0x3c5e04 | 0x3c5e13 | 4 |
| 3 | 0x3c5e14 | 0x3c5e33 | 8 |
| 4 | 0x3c5e34 | 0x3c5e37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpWorldUnregisterWorld["_rpWorldUnregisterWorld"]
    _rpWorldUnregisterWorld_caller["_rpWorldUnregisterWorld"]
    _rpWorldUnregisterWorld_caller --> _rpWorldUnregisterWorld
    None_callee[""]
    _rpWorldUnregisterWorld --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldUnregisterWorld` | `—` | `0x331750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3c5e30` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c58` | — | — | DATA | No | Yes |
| `0x33175c` | _rpWorldUnregisterWorld | — | COMPUTED_CALL | Yes | Yes |
| `0x86b338` | — | — | INDIRECTION | No | Yes |
| `0x899748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rpWorldUnregisterWorld | — | DATA | Yes | Yes |
