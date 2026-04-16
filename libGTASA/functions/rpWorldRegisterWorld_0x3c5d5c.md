# Function: `_rpWorldRegisterWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5d5c` |
| **Signature** | `void _rpWorldRegisterWorld(RpWorld * world, RwUInt32 memorySize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3c5d5c` .. `0x3c5dd7` |

## Function Metadata

**Comment:**

baworld.cpp:1046
DWARF DIE: 1cb6d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5d5c
 * Signature: void _rpWorldRegisterWorld(RpWorld * world, RwUInt32 memorySize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long * | long
 * TYPE: undefined8 * | undefined8
 */

/* baworld.cpp:1046
   DWARF DIE: 1cb6d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpWorldRegisterWorld(RpWorld *world,RwUInt32 memorySize)

{
  undefined8 *puVar1;
  long *plVar2;
  
                    /* Unresolved local var: RpListedWorld * listedWorld@[???] */
  puVar1 = (undefined8 *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11worldModule_0));
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = world;
    *(RwUInt32 *)(puVar1 + 1) = memorySize;
    plVar2 = (long *)((long)RwEngineInstance + (long)_ZL11worldModule_0 + 8);
    puVar1[2] = *plVar2;
    puVar1[3] = plVar2;
    *(undefined8 **)(*plVar2 + 8) = puVar1 + 2;
    *plVar2 = (long)(puVar1 + 2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5d78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c5d88` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3c5d88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3c5d88` | **CAST** | `(unique, 0x10000032, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3c5d88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 5 | `0x3c5d8c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x3c5d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3c5d8c` | **CAST** | `(unique, 0x10000042, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3c5d8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 9 | `0x3c5d94` | **CALLIND** | `(unique, 0x10000052, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3c5d94` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c5d94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c5d94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 13 | `0x3c5d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3c5d98` | **CBRANCH** | `` | `(ram, 0x3c5dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3c5d9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x3c5d9c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c5d9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 19 | `0x3c5da0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c5da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c5da0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c5da0` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x3c5da8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3c5dac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3c5db4` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000001a, 8)` | Integer addition |
| 26 | `0x3c5db4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 27 | `0x3c5db4` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 28 | `0x3c5db4` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x3c5db4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 30 | `0x3c5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x3c5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x3c5db8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c5db8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c5db8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c5db8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c5db8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3c5db8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3c5dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 39 | `0x3c5dc0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x3c5dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 41 | `0x3c5dc0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c5dc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c5dc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 44 | `0x3c5dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 45 | `0x3c5dc4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c5dc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c5dc4` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x3c5dc8` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3c5dc8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3c5dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x3c5dd4` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 52 | `0x3c5dd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| memorySize | (register, 0x4008, 4) | ? | — | 52 | 52 | 0 |
| plVar2 | (register, 0x4040, 8) | ? | — | 73 | 179 | 106 |
| puVar1 | (register, 0x4000, 8) | ? | — | 47 | 176 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| memorySize | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5d5c | — |
| block_1 | BlockNode | B1 | 0x3c5d9c | — |
| block_2 | BlockNode | B2 | 0x3c5dc8 | — |
| stmt_0 | StmtNode | assignment | 0x3c5d78 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5d88 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c5d88 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5d88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5d88 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5d8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c5d8c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5d8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5d8c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3c5d94 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5d94 | 10 |
| expr_21 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c5d94 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c5d94 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5d98 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3c5d98 | 14 |
| expr_29 | ExprNode | None (ram, 0x3c5dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3c5d9c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5d9c | 16 |
| expr_33 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5d9c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3c5da0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5da0 | 19 |
| expr_39 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5da0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5da0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5da0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5da8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5dac | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5db4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3c5db4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5db4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5db4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5db4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3c5db8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3c5db8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c5db8 | 32 |
| expr_65 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5db8 | 33 |
| expr_67 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5db8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5db8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c5db8 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5db8 | 37 |
| expr_75 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c5dbc | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5dc0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3c5dc0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5dc0 | 41 |
| expr_83 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5dc0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c5dc0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3c5dc4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5dc4 | 45 |
| expr_91 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5dc4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c5dc4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c5dc8 | 48 |
| expr_97 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c5dc8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3c5dd4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c5dd4 | 51 |
| expr_103 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c5dd4 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5d78 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 1 | 0x3c5d88 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x268, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x268, 8) | exact |
| 2 | 0x3c5d88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3c5d88 | (unique, 0x10000032, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000032, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3c5d88 | (unique, 0xc200, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8) | inferred |
| 5 | 0x3c5d8c | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (register, 0x4048, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (register, 0x4048, 8) | exact |
| 6 | 0x3c5d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3c5d8c | (unique, 0x10000042, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000042, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3c5d8c | (unique, 0xe300, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8) | inferred |
| 9 | 0x3c5d94 | (unique, 0x10000052, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x10000052, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3c5d94 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x2e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x3c5d94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x3c5d94 | (register, 0x4000, 8) = cast((unique, 0x10000052, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8) | inferred |
| 13 | 0x3c5d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c5d98 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5dc8, 1) |  | (ram, 0x3c5dc8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3c5d9c | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 16 | 0x3c5d9c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x32, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x32, 4) | inferred |
| 17 | 0x3c5d9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 18 | 0x3c5da0 | *((unique, 0x1000005a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4008, 4) | exact |
| 19 | 0x3c5da0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x34, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x34, 4) | inferred |
| 20 | 0x3c5da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 21 | 0x3c5da0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c5da0 | (unique, 0x1000005a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x3c5da8 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 24 | 0x3c5dac | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3c5db4 | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (unique, 0x1000001a, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (unique, 0x1000001a, 8) | exact |
| 26 | 0x3c5db4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 27 | 0x3c5db4 | (unique, 0x1000001a, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000001a, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 28 | 0x3c5db4 | (unique, 0x10000062, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000062, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x3c5db4 | (register, 0x4040, 8) = cast((unique, 0x1000006a, 8)) | (register, 0x4040, 8) | (unique, 0x1000006a, 8) | inferred |
| 30 | 0x3c5db8 | *((unique, 0xef00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | exact |
| 31 | 0x3c5db8 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 32 | 0x3c5db8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x4d, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x3c5db8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x4f, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x3c5db8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 35 | 0x3c5db8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 36 | 0x3c5db8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3c5db8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3c5dbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 39 | 0x3c5dc0 | (unique, 0x10000072, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 40 | 0x3c5dc0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 41 | 0x3c5dc0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x53, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x53, 4) | inferred |
| 42 | 0x3c5dc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 43 | 0x3c5dc0 | (unique, 0xc200, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8) | inferred |
| 44 | 0x3c5dc4 | *((register, 0x4040, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000007a, 8) | exact |
| 45 | 0x3c5dc4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x55, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x55, 4) | inferred |
| 46 | 0x3c5dc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 47 | 0x3c5dc4 | (unique, 0x1000007a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007a, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x3c5dc8 | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 49 | 0x3c5dc8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x3c5dd4 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x3c5dd4 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 52 | 0x3c5dd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5d5c\n0x3c5d98"]
    BB1["Block 1\n0x3c5d9c\n0x3c5dc4"]
    BB2["Block 2\n0x3c5dc8\n0x3c5dd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5d5c | 0x3c5d98 | 0 | 2 |
| 1 | 0x3c5d9c | 0x3c5dc4 | 1 | 1 |
| 2 | 0x3c5dc8 | 0x3c5dd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5d5c\n0x3c5d9b"]
    BB1["Block 1\n0x3c5d9c\n0x3c5dc7"]
    BB2["Block 2\n0x3c5dc8\n0x3c5dd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5d5c | 0x3c5d9b | 16 |
| 1 | 0x3c5d9c | 0x3c5dc7 | 11 |
| 2 | 0x3c5dc8 | 0x3c5dd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | memorySize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpWorldRegisterWorld["_rpWorldRegisterWorld"]
    _rpWorldRegisterWorld_caller["_rpWorldRegisterWorld"]
    _rpWorldRegisterWorld_caller --> _rpWorldRegisterWorld
    None_callee[""]
    _rpWorldRegisterWorld --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldRegisterWorld` | `—` | `0x32a310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c5d94` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946238` | — | — | DATA | No | Yes |
| `0x32a31c` | _rpWorldRegisterWorld | — | COMPUTED_CALL | Yes | Yes |
| `0x86b330` | — | — | INDIRECTION | No | Yes |
| `0x899720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpWorldRegisterWorld | — | WRITE | Yes | Yes |
