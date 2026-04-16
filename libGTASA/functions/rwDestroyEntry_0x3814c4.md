# Function: `rwDestroyEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3814c4` |
| **Signature** | `void rwDestroyEntry(void * object, void * freelist)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3814c4` .. `0x381507` |

## Function Metadata

**Comment:**

batkreg.cpp:127
DWARF DIE: 13de21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3814c4
 * Signature: void rwDestroyEntry(void * object, void * freelist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

/* batkreg.cpp:127
   DWARF DIE: 13de21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void rwDestroyEntry(void *object,void *freelist)

{
  undefined4 *puVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[DW_OP_reg0(x0)] */
  puVar1 = *(undefined4 **)((long)object + 0x68);
  if (*(long *)(puVar1 + 4) != 0) {
    *puVar1 = puVar1[1];
    *(undefined8 *)(*(long *)((long)object + 0x68) + 0x10) = 0;
    *(undefined8 *)(*(long *)((long)object + 0x68) + 0x18) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00381504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x270))(freelist,object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3814c8` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x68, 8)` | Integer addition |
| 1 | `0x3814c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3814c8` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3814c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 4 | `0x3814cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 5 | `0x3814cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3814cc` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x3814d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3814d0` | **CBRANCH** | `` | `(ram, 0x3814ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3814d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3814d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3814d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x3814d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3814dc` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x68, 8)` | Integer addition |
| 14 | `0x3814dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3814dc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3814dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 17 | `0x3814e0` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x3814e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3814e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3814e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 21 | `0x3814e4` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x68, 8)` | Integer addition |
| 22 | `0x3814e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3814e4` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x3814e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 25 | `0x3814e8` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 26 | `0x3814e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3814e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3814e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 29 | `0x3814ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x381500` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x270, 8)` | Integer addition |
| 31 | `0x381500` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x381500` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x381500` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 34 | `0x381504` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x381504` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x381504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x381504` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4048, 8) | ? | — | 2 | 60 | 58 |
| object | (register, 0x4000, 8) | ? | — | 32 | 67 | 35 |
| freelist | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| freelist | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3814c4 | — |
| block_1 | BlockNode | B1 | 0x3814d4 | — |
| block_2 | BlockNode | B2 | 0x3814ec | — |
| stmt_0 | StmtNode | assignment | 0x3814c8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3814c8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3814c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3814c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3814cc | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3814cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3814cc | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3814d0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3814d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3814ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3814d4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3814d4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3814d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3814d8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3814dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3814dc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3814dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3814dc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3814e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3814e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3814e0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3814e0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3814e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3814e4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3814e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3814e4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3814e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3814e8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3814e8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3814e8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3814ec | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x381500 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x270, 8) | — | — |
| stmt_62 | StmtNode | load | 0x381500 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x381500 | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381500 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_68 | StmtNode | call | 0x381504 | 34 |
| expr_69 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x381504 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x381504 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x381504 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3814c8 | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0x68, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x68, 8) | exact |
| 1 | 0x3814c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3814c8 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3814c8 | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 4 | 0x3814cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 5 | 0x3814cc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3814cc | (unique, 0x1000002a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x3814d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3814d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3814ec, 1) |  | (ram, 0x3814ec, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3814d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3814d4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3814d8 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x3814d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb, 4) | inferred |
| 13 | 0x3814dc | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x68, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x68, 8) | exact |
| 14 | 0x3814dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3814dc | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3814dc | (unique, 0xc200, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8) | inferred |
| 17 | 0x3814e0 | (unique, 0x10000042, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000042, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 18 | 0x3814e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x3814e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10, 4) | inferred |
| 20 | 0x3814e0 | (unique, 0xc200, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8) | inferred |
| 21 | 0x3814e4 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x68, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x68, 8) | exact |
| 22 | 0x3814e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3814e4 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3814e4 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 25 | 0x3814e8 | (unique, 0x1000005a, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000005a, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 26 | 0x3814e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x3814e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 28 | 0x3814e8 | (unique, 0xc200, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8) | inferred |
| 29 | 0x3814ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x381500 | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x270, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x270, 8) | exact |
| 31 | 0x381500 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x381500 | (unique, 0x10000062, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000062, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x381500 | (unique, 0xc200, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8) | inferred |
| 34 | 0x381504 | (register, 0x4010, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x381504 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x381504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 37 | 0x381504 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3814c4\n0x3814d0"]
    BB1["Block 1\n0x3814d4\n0x3814e8"]
    BB2["Block 2\n0x3814ec\n0x381504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3814c4 | 0x3814d0 | 0 | 2 |
| 1 | 0x3814d4 | 0x3814e8 | 1 | 1 |
| 2 | 0x3814ec | 0x381504 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3814c4\n0x3814d3"]
    BB1["Block 1\n0x3814d4\n0x3814eb"]
    BB2["Block 2\n0x3814ec\n0x381507"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3814c4 | 0x3814d3 | 4 |
| 1 | 0x3814d4 | 0x3814eb | 6 |
| 2 | 0x3814ec | 0x381507 | 7 |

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
| parameter | freelist | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    rwDestroyEntry["rwDestroyEntry"]
    None_callee[""]
    rwDestroyEntry --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x381504` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869620` | — | — | INDIRECTION | No | Yes |
| `0x8921c8` | — | — | DATA | No | Yes |
| `0x3813e8` | _rwPluginRegistryClose | — | PARAM | No | Yes |
