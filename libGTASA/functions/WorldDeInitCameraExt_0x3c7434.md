# Function: `WorldDeInitCameraExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7434` |
| **Signature** | `void * WorldDeInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3c7434` .. `0x3c7497` |

## Function Metadata

**Comment:**

baworobj.cpp:583
DWARF DIE: 1d04b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7434
 * Signature: void * WorldDeInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:583
   DWARF DIE: 1d04b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldDeInitCameraExt(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  long *plVar1;
  
                    /* Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  plVar1 = (long *)((long)object + (long)cameraExtOffset);
                    /* Begin: inline RwBool SectorsInFrustumDeinitialise(RpWorldCameraExt *
                       cameraExt) */
  if (*plVar1 != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))(*plVar1,offsetInObject,sizeInObject);
  }
  *plVar1 = 0;
  plVar1[1] = 0;
  *(long *)((long)object + 0x30) = plVar1[3];
  *(long *)((long)object + 0x38) = plVar1[4];
  *(long *)((long)object + 0x20) = plVar1[5];
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7444` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c744c` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c744c` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c744c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3c7454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c7454` | **CBRANCH** | `` | `(ram, 0x3c746c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c7464` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x250, 8)` | Integer addition |
| 8 | `0x3c7464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3c7464` | **CAST** | `(unique, 0x1000003a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x3c7464` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 11 | `0x3c7468` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 12 | `0x3c7468` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c7468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c746c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3c746c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3c746c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3c746c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3c7470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3c7470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3c7470` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c7470` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c7470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c7470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c7470` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3c7474` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c7478` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x30, 8)` | Integer addition |
| 27 | `0x3c7478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 28 | `0x3c7478` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c7478` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x3c7478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 32 | `0x3c747c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3c747c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c7480` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x38, 8)` | Integer addition |
| 35 | `0x3c7480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 36 | `0x3c7480` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c7480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c7480` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x3c7480` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 40 | `0x3c7484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3c7484` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3c7488` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 8)` | Integer addition |
| 43 | `0x3c7488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x3c7488` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c7488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c7488` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x3c7488` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 48 | `0x3c7494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x3c7494` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 50 | `0x3c7494` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0x24100, 8) | ? | — | 32 | 140 | 108 |
| object | (register, 0x4000, 8) | ? | — | 55 | 147 | 92 |
| offsetInObject | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| sizeInObject | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7434 | — |
| block_1 | BlockNode | B1 | 0x3c7458 | — |
| block_2 | BlockNode | B2 | 0x3c746c | — |
| stmt_0 | StmtNode | assignment | 0x3c7444 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c744c | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c744c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c744c | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3c7450 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7454 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c7454 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c746c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7464 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x250, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c7464 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7464 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7464 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3c7468 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7468 | 12 |
| expr_25 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7468 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3c746c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c746c | 15 |
| expr_31 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c746c | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c746c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3c7470 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c7470 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7470 | 20 |
| expr_41 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7470 | 21 |
| expr_43 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7470 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7470 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7470 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7474 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7478 | 26 |
| expr_53 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c7478 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7478 | 28 |
| expr_57 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7478 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7478 | 30 |
| expr_61 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7478 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c747c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c747c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7480 | 34 |
| expr_69 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3c7480 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7480 | 36 |
| expr_73 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7480 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7480 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7480 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3c7484 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c7484 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7488 | 42 |
| expr_85 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3c7488 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7488 | 44 |
| expr_89 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7488 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7488 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7488 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8) | — | — |
| stmt_96 | StmtNode | return | 0x3c7494 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c7494 | 49 |
| expr_99 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7494 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7444 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c744c | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (register, 0x4040, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c744c | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c744c | (unique, 0x24100, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x24100, 8) | (unique, 0x10000032, 8) | inferred |
| 4 | 0x3c7450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3c7454 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c7454 | if ((unique, 0x31600, 1)) goto (ram, 0x3c746c, 1) |  | (ram, 0x3c746c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c7464 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x250, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x250, 8) | exact |
| 8 | 0x3c7464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3c7464 | (unique, 0x1000003a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003a, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x3c7464 | (unique, 0xc200, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8) | inferred |
| 11 | 0x3c7468 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 12 | 0x3c7468 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x2c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x3c7468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 14 | 0x3c746c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3c746c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 16 | 0x3c746c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x3c746c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3c7470 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 19 | 0x3c7470 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 20 | 0x3c7470 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x34, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x34, 4) | inferred |
| 21 | 0x3c7470 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x36, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x36, 4) | inferred |
| 22 | 0x3c7470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 23 | 0x3c7470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 24 | 0x3c7470 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3c7474 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3c7478 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x30, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x30, 8) | exact |
| 27 | 0x3c7478 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 28 | 0x3c7478 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x39, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x39, 4) | inferred |
| 29 | 0x3c7478 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 30 | 0x3c7478 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x3c7478 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 32 | 0x3c747c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3c747c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3c7480 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x38, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x38, 8) | exact |
| 35 | 0x3c7480 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 36 | 0x3c7480 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3d, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x3c7480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 38 | 0x3c7480 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x3c7480 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 40 | 0x3c7484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3c7484 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3c7488 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x20, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x20, 8) | exact |
| 43 | 0x3c7488 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 44 | 0x3c7488 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x41, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x41, 4) | inferred |
| 45 | 0x3c7488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 46 | 0x3c7488 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3c7488 | (unique, 0xc200, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8) | inferred |
| 48 | 0x3c7494 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3c7494 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 50 | 0x3c7494 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7434\n0x3c7454"]
    BB1["Block 1\n0x3c7458\n0x3c7468"]
    BB2["Block 2\n0x3c746c\n0x3c7494"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7434 | 0x3c7454 | 0 | 2 |
| 1 | 0x3c7458 | 0x3c7468 | 1 | 1 |
| 2 | 0x3c746c | 0x3c7494 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7434\n0x3c7457"]
    BB1["Block 1\n0x3c7458\n0x3c746b"]
    BB2["Block 2\n0x3c746c\n0x3c7497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7434 | 0x3c7457 | 9 |
| 1 | 0x3c7458 | 0x3c746b | 5 |
| 2 | 0x3c746c | 0x3c7497 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldDeInitCameraExt["WorldDeInitCameraExt"]
    None_callee[""]
    WorldDeInitCameraExt --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c7468` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b448` | — | — | INDIRECTION | No | Yes |
| `0x899b78` | — | — | DATA | No | Yes |
| `0x3c6fc4` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldDeInitCameraExt | — | WRITE | Yes | Yes |
