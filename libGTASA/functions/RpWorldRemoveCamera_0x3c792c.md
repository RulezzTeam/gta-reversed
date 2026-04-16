# Function: `RpWorldRemoveCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c792c` |
| **Signature** | `RpWorld * RpWorldRemoveCamera(RpWorld * world, RwCamera * camera)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3c792c` .. `0x3c798b` |

## Function Metadata

**Comment:**

baworobj.cpp:2243
DWARF DIE: 1d110b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c792c
 * Signature: RpWorld * RpWorldRemoveCamera(RpWorld * world, RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwUInt8 * | RwUInt8
 */

/* baworobj.cpp:2243
   DWARF DIE: 1d110b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldRemoveCamera(RpWorld *world,RwCamera *camera)

{
  RwUInt8 *pRVar1;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  pRVar1 = &(camera->object).object.type + cameraExtOffset;
  if (*(long *)(pRVar1 + 0x10) == 0) {
    world = (RpWorld *)0x0;
  }
  else {
                    /* Begin: inline RwBool SectorsInFrustumDeinitialise(RpWorldCameraExt *
                       cameraExt) */
    if (*(long *)pRVar1 != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
    *(long *)pRVar1 = 0;
    *(void **)(pRVar1 + 8) = (void *)0x0;
    *(long *)(pRVar1 + 0x10) = 0;
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c793c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7944` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7944` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7944` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7944` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c7948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 6 | `0x3c7948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3c7948` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x3c794c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3c794c` | **CBRANCH** | `` | `(ram, 0x3c7978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c7950` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 11 | `0x3c7950` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 12 | `0x3c7954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3c7954` | **CBRANCH** | `` | `(ram, 0x3c796c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c7964` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x250, 8)` | Integer addition |
| 15 | `0x3c7964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3c7964` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x3c7964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 18 | `0x3c7968` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x3c7968` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c7968` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x3c796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3c796c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c796c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c796c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c796c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c796c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c796c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c796c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c796c` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 31 | `0x3c796c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 32 | `0x3c7970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3c7970` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c7970` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c7970` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3c7970` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 37 | `0x3c7974` | **BRANCH** | `` | `(ram, 0x3c797c, 1)` | Unconditional jump to target address |
| 38 | `0x3c7978` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3c797c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c797c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c797c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c7980` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 43 | `0x3c7988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x3c7988` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 45 | `0x3c7988` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 115 | 115 | 0 |
| world | (register, 0x4098, 8) | ? | — | 67 | 115 | 48 |
| world | (register, 0x4098, 8) | ? | — | 77 | 115 | 38 |
| camera | (register, 0x4008, 8) | ? | — | 145 | 145 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 147 | 158 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 3 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| world | (register, 0x4098, 8) | 0x3c797c | COPY@0x3c7980 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c792c | — |
| block_1 | BlockNode | B1 | 0x3c7978 | — |
| block_2 | BlockNode | B2 | 0x3c7950 | — |
| block_3 | BlockNode | B3 | 0x3c7958 | — |
| block_4 | BlockNode | B4 | 0x3c796c | — |
| block_5 | BlockNode | B5 | 0x3c797c | — |
| stmt_0 | StmtNode | assignment | 0x3c793c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7944 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7944 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7944 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7944 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x3c7948 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7948 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7948 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c794c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3c794c | 9 |
| expr_19 | ExprNode | None (ram, 0x3c7978, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3c7950 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7950 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7954 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c7954 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c796c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7964 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x250, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3c7964 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7964 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7964 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3c7968 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7968 | 19 |
| expr_39 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7968 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3c796c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3c796c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c796c | 23 |
| expr_47 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c796c | 24 |
| expr_49 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c796c | 25 |
| expr_51 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c796c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c796c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c796c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c796c | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c796c | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c796c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x74100, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3c7970 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7970 | 33 |
| expr_67 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7970 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7970 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7970 | 36 |
| expr_73 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3c7974 | 37 |
| expr_75 | ExprNode | None (ram, 0x3c797c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7978 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c797c | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c797c | 40 |
| expr_81 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c797c | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7980 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3c7988 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7988 | 44 |
| expr_89 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7988 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c793c | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c7944 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c7944 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c7944 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7944 | (unique, 0x24100, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c7948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 6 | 0x3c7948 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 7 | 0x3c7948 | (unique, 0x10000052, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000052, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x3c794c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c794c | if ((unique, 0x31600, 1)) goto (ram, 0x3c7978, 1) |  | (ram, 0x3c7978, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3c7950 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 11 | 0x3c7950 | (unique, 0x1000005a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000005a, 8) | (unique, 0x24100, 8) | inferred |
| 12 | 0x3c7954 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c7954 | if ((unique, 0x31600, 1)) goto (ram, 0x3c796c, 1) |  | (ram, 0x3c796c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3c7964 | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x250, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x250, 8) | exact |
| 15 | 0x3c7964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3c7964 | (unique, 0x10000062, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000062, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x3c7964 | (unique, 0xc200, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8) | inferred |
| 18 | 0x3c7968 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 19 | 0x3c7968 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x30, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x30, 4) | inferred |
| 20 | 0x3c7968 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 21 | 0x3c796c | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 22 | 0x3c796c | *((unique, 0x1000007a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | exact |
| 23 | 0x3c796c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x36, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x36, 4) | inferred |
| 24 | 0x3c796c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x38, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x38, 4) | inferred |
| 25 | 0x3c796c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 26 | 0x3c796c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 27 | 0x3c796c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 28 | 0x3c796c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x3c796c | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3c796c | (unique, 0x10000072, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000072, 8) | (unique, 0x24100, 8) | inferred |
| 31 | 0x3c796c | (unique, 0x1000007a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000007a, 8) | (unique, 0x74100, 8) | inferred |
| 32 | 0x3c7970 | *((unique, 0x10000082, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | exact |
| 33 | 0x3c7970 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3b, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3b, 4) | inferred |
| 34 | 0x3c7970 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 35 | 0x3c7970 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3c7970 | (unique, 0x10000082, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000082, 8) | (unique, 0xc200, 8) | inferred |
| 37 | 0x3c7974 | branch((ram, 0x3c797c, 1)) |  | (ram, 0x3c797c, 1) | inferred |
| 38 | 0x3c7978 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x3c797c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 40 | 0x3c797c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 41 | 0x3c797c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x3c7980 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 43 | 0x3c7988 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3c7988 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 45 | 0x3c7988 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c792c\n0x3c794c"]
    BB1["Block 1\n0x3c7978\n0x3c7978"]
    BB2["Block 2\n0x3c7950\n0x3c7954"]
    BB3["Block 3\n0x3c7958\n0x3c7968"]
    BB4["Block 4\n0x3c796c\n0x3c7974"]
    BB5["Block 5\n0x3c797c\n0x3c7988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c792c | 0x3c794c | 0 | 2 |
| 1 | 0x3c7978 | 0x3c7978 | 1 | 1 |
| 2 | 0x3c7950 | 0x3c7954 | 1 | 2 |
| 3 | 0x3c7958 | 0x3c7968 | 1 | 1 |
| 4 | 0x3c796c | 0x3c7974 | 2 | 1 |
| 5 | 0x3c797c | 0x3c7988 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c792c\n0x3c794f"]
    BB1["Block 1\n0x3c7950\n0x3c7957"]
    BB2["Block 2\n0x3c7958\n0x3c796b"]
    BB3["Block 3\n0x3c796c\n0x3c7977"]
    BB4["Block 4\n0x3c7978\n0x3c797b"]
    BB5["Block 5\n0x3c797c\n0x3c798b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c792c | 0x3c794f | 9 |
| 1 | 0x3c7950 | 0x3c7957 | 2 |
| 2 | 0x3c7958 | 0x3c796b | 5 |
| 3 | 0x3c796c | 0x3c7977 | 3 |
| 4 | 0x3c7978 | 0x3c797b | 1 |
| 5 | 0x3c797c | 0x3c798b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveCamera["RpWorldRemoveCamera"]
    RpWorldRemoveCamera_caller["RpWorldRemoveCamera"]
    RpWorldRemoveCamera_caller --> RpWorldRemoveCamera
    None_callee[""]
    RpWorldRemoveCamera --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldRemoveCamera` | `—` | `0x32dcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c7968` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f28` | — | — | DATA | No | Yes |
| `0x32dcfc` | RpWorldRemoveCamera | — | COMPUTED_CALL | Yes | Yes |
| `0x86b508` | — | — | INDIRECTION | No | Yes |
| `0x899e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldRemoveCamera | — | WRITE | Yes | Yes |
