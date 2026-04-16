# Function: `WorldDeInitLightExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7660` |
| **Signature** | `void * WorldDeInitLightExt(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3c7660` .. `0x3c76f3` |

## Function Metadata

**Comment:**

baworobj.cpp:1303
DWARF DIE: 1d09ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7660
 * Signature: void * WorldDeInitLightExt(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: long * | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:1303
   DWARF DIE: 1d09ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldDeInitLightExt(void *object,RwInt32 offset,RwInt32 size)

{
  long *plVar1;
  long *plVar2;
  
                    /* Unresolved local var: RpLight * light@[???] */
                    /* Begin: inline void LightDestroyTies(RpLight * light)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpLightTie * tie@[???] */
  plVar2 = *(long **)((long)object + 0x40);
  while (plVar2 != (long *)((long)object + 0x40)) {
    plVar1 = (long *)*plVar2;
                    /* Begin: inline RwBool _rpLightTieDestroy(RpLightTie * tie) */
    *(long **)plVar2[1] = plVar1;
    *(long *)(*plVar2 + 8) = plVar2[1];
    *(long *)plVar2[-2] = plVar2[-3];
    *(long *)(plVar2[-3] + 8) = plVar2[-2];
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8));
    plVar2 = plVar1;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c767c` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x40, 8)` | Integer addition |
| 1 | `0x3c767c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 2 | `0x3c767c` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c767c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 4 | `0x3c767c` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 5 | `0x3c7680` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004a, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c7684` | **CBRANCH** | `` | `(ram, 0x3c76dc, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c7684` | **MULTIEQUAL** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c7684` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c7684` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c7684` | **COPY** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 11 | `0x3c7694` | **LOAD** | `(unique, 0x10000087, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 12 | `0x3c7694` | **LOAD** | `(unique, 0x1000008f, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x3c7694` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3c7694` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 15 | `0x3c7694` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 16 | `0x3c7698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 17 | `0x3c7698` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x10000053, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c7698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000057, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c769c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 20 | `0x3c769c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x3c769c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c76a0` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x3c76a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 24 | `0x3c76a0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c76a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c76a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 27 | `0x3c76a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 28 | `0x3c76a4` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000004a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c76a8` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x3c76a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3c76a8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 32 | `0x3c76ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x3c76ac` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c76ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c76b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 36 | `0x3c76b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 37 | `0x3c76b0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3c76b4` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x3c76b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 40 | `0x3c76b4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c76b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c76b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 43 | `0x3c76bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3c76c0` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x270, 8)` | Integer addition |
| 45 | `0x3c76c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3c76c0` | **CAST** | `(unique, 0x100000af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 47 | `0x3c76c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 48 | `0x3c76c8` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (unique, 0x10000042, 8)` | Integer addition |
| 49 | `0x3c76c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3c76c8` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x3c76c8` | **CAST** | `(unique, 0x100000bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x3c76c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 53 | `0x3c76cc` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x3c76cc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c76cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c76d8` | **COPY** | `(unique, 0x10000067, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 57 | `0x3c76dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x3c76dc` | **COPY** | `(ram, 0x99b280, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 59 | `0x3c76dc` | **COPY** | `(ram, 0x99a358, 8)` | `(unique, 0x10000057, 8)` | Direct copy/assignment of a value |
| 60 | `0x3c76f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x3c76f0` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 62 | `0x3c76f0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0x48400, 8) | ? | — | 53 | 267 | 214 |
| object | (register, 0x4000, 8) | ? | — | 107 | 264 | 157 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| plVar2 | (unique, 0x1000004a, 8) | ? | — | 36 | 258 | 222 |
| plVar2 | (unique, 0x1000005f, 8) | ? | — | 258 | 262 | 4 |
| plVar2 | (unique, 0x10000067, 8) | ? | — | 258 | 263 | 5 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x1000004a, 8) | 0x3c7684 | INT_NOTEQUAL@0x3c7680, LOAD@0x3c7694, PTRADD@0x3c7694, LOAD@0x3c769c, PTRADD@0x3c769c, ... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7660 | — |
| block_1 | BlockNode | B1 | 0x3c7684 | — |
| block_2 | BlockNode | B2 | 0x3c7694 | — |
| block_3 | BlockNode | B3 | 0x3c76dc | — |
| stmt_0 | StmtNode | assignment | 0x3c767c | 0 |
| expr_1 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c767c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c767c | 2 |
| expr_5 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c767c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000077, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c767c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7680 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000004a, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c7684 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c76dc, 1), (unique, 0x10000052, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7684 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7684 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7684 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7684 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c7694 | 11 |
| expr_23 | ExprNode | (unique, 0x10000087, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c7694 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008f, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7694 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7694 | 14 |
| expr_29 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000087, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7694 | 15 |
| expr_31 | ExprNode | (unique, 0x48700, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3c7698 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7698 | 17 |
| expr_35 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000053, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7698 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000057, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3c769c | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c769c | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c769c | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c76a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3c76a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c76a0 | 24 |
| expr_49 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c76a0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c76a0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c76a4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c76a4 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004a, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_58 | StmtNode | load | 0x3c76a8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c76a8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c76a8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3c76ac | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c76ac | 33 |
| expr_67 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c76ac | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3c76b0 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3c76b0 | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c76b0 | 37 |
| expr_75 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_76 | StmtNode | assignment | 0x3c76b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3c76b4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c76b4 | 40 |
| expr_81 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c76b4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c76b4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c76bc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c76c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x270, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c76c0 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c76c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c76c0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c76c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (unique, 0x10000042, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c76c8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c76c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000042, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c76c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c76c8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3c76cc | 53 |
| expr_107 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c76cc | 54 |
| expr_109 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c76cc | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c76d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000067, 8) (unique, 0x48400, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c76dc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c76dc | 58 |
| expr_117 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000053, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c76dc | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000057, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3c76f0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c76f0 | 61 |
| expr_123 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c76f0 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c767c | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x40, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x40, 8) | exact |
| 1 | 0x3c767c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 2 | 0x3c767c | (unique, 0x1000006f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c767c | (register, 0x40a0, 8) = cast((unique, 0x10000077, 8)) | (register, 0x40a0, 8) | (unique, 0x10000077, 8) | inferred |
| 4 | 0x3c767c | (unique, 0x1000007f, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8) | inferred |
| 5 | 0x3c7680 | (unique, 0x10000052, 1) = int_notequal((unique, 0x1000004a, 8), (register, 0x40a0, 8)) | (unique, 0x10000052, 1) | (unique, 0x1000004a, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x3c7684 | if ((unique, 0x10000052, 1)) goto (ram, 0x3c76dc, 1) |  | (ram, 0x3c76dc, 1), (unique, 0x10000052, 1) | inferred |
| 7 | 0x3c7684 | (unique, 0x1000004a, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | inferred |
| 8 | 0x3c7684 | (unique, 0x10000053, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (unique, 0x10000053, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 9 | 0x3c7684 | (unique, 0x10000057, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000057, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x3c7684 | (unique, 0x1000005f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x3c7694 | (unique, 0x10000087, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000087, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 12 | 0x3c7694 | (unique, 0x1000008f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008f, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x3c7694 | (unique, 0x48500, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3c7694 | (unique, 0x48400, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x48400, 8) | (unique, 0x10000087, 8) | inferred |
| 15 | 0x3c7694 | (unique, 0x48700, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x48700, 8) | (unique, 0x1000008f, 8) | inferred |
| 16 | 0x3c7698 | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 17 | 0x3c7698 | (ram, 0x99b280, 4) = indirect((unique, 0x10000053, 4), (const, 0x35, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000053, 4), (const, 0x35, 4) | inferred |
| 18 | 0x3c7698 | (ram, 0x99a358, 8) = indirect((unique, 0x10000057, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000057, 8), (const, 0x35, 4) | inferred |
| 19 | 0x3c769c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 20 | 0x3c769c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x3c769c | (unique, 0x48500, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c76a0 | (unique, 0x10000097, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000097, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 23 | 0x3c76a0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 24 | 0x3c76a0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x3c76a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x3c76a0 | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 27 | 0x3c76a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 28 | 0x3c76a4 | (register, 0x4008, 8) = ptradd((unique, 0x1000004a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000004a, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 29 | 0x3c76a8 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x3c76a8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 31 | 0x3c76a8 | (register, 0x4048, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4048, 8) | (unique, 0x1000009f, 8) | inferred |
| 32 | 0x3c76ac | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 33 | 0x3c76ac | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x43, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x43, 4) | inferred |
| 34 | 0x3c76ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 35 | 0x3c76b0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 36 | 0x3c76b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 37 | 0x3c76b0 | (unique, 0x48500, 8) = ptradd((unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 38 | 0x3c76b4 | (unique, 0x100000a7, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100000a7, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 39 | 0x3c76b4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 40 | 0x3c76b4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x4b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x4b, 4) | inferred |
| 41 | 0x3c76b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 42 | 0x3c76b4 | (unique, 0xc200, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8) | inferred |
| 43 | 0x3c76bc | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 44 | 0x3c76c0 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x270, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x270, 8) | exact |
| 45 | 0x3c76c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3c76c0 | (unique, 0x100000af, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000af, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x3c76c0 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 48 | 0x3c76c8 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (unique, 0x10000042, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (unique, 0x10000042, 8) | exact |
| 49 | 0x3c76c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3c76c8 | (unique, 0x10000042, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000042, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 51 | 0x3c76c8 | (unique, 0x100000bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bf, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x3c76c8 | (unique, 0xc200, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8) | inferred |
| 53 | 0x3c76cc | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3c76cc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x5e, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x3c76cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 56 | 0x3c76d8 | (unique, 0x10000067, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000067, 8) | (unique, 0x48400, 8) | inferred |
| 57 | 0x3c76dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x3c76dc | (ram, 0x99b280, 4) = copy((unique, 0x10000053, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000053, 4) | inferred |
| 59 | 0x3c76dc | (ram, 0x99a358, 8) = copy((unique, 0x10000057, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000057, 8) | inferred |
| 60 | 0x3c76f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3c76f0 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 62 | 0x3c76f0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7660\n0x3c7684"]
    BB1["Block 1\n0x3c7684\n0x3c7684"]
    BB2["Block 2\n0x3c7694\n0x3c76d8"]
    BB3["Block 3\n0x3c76dc\n0x3c76f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7660 | 0x3c7684 | 0 | 1 |
| 1 | 0x3c7684 | 0x3c7684 | 2 | 2 |
| 2 | 0x3c7694 | 0x3c76d8 | 1 | 1 |
| 3 | 0x3c76dc | 0x3c76f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7660\n0x3c7687"]
    BB1["Block 1\n0x3c7688\n0x3c7693"]
    BB2["Block 2\n0x3c7694\n0x3c76db"]
    BB3["Block 3\n0x3c76dc\n0x3c76f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7660 | 0x3c7687 | 10 |
| 1 | 0x3c7688 | 0x3c7693 | 3 |
| 2 | 0x3c7694 | 0x3c76db | 18 |
| 3 | 0x3c76dc | 0x3c76f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldDeInitLightExt["WorldDeInitLightExt"]
    None_callee[""]
    WorldDeInitLightExt --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c76cc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b490` | — | — | INDIRECTION | No | Yes |
| `0x899c78` | — | — | DATA | No | Yes |
| `0x3c7054` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WorldDeInitLightExt | — | WRITE | Yes | Yes |
