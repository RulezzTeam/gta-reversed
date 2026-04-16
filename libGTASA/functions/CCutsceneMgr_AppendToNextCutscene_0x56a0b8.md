# Function: `AppendToNextCutscene`

> **Qualified Name:** `CCutsceneMgr::AppendToNextCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a0b8` |
| **Signature** | `void AppendToNextCutscene(char * pModelName, char * pAnimName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x56a0b8` .. `0x56a153` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:296
DWARF DIE: 85629a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a0b8
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void AppendToNextCutscene(char * pModelName, char * pAnimName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: char * | char
 */

/* CutsceneMgr.cpp:296
   DWARF DIE: 85629a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::AppendToNextCutscene(char *pModelName,char *pAnimName)

{
  strcpy(ms_cAppendObjectName[ms_numAppendObjectNames],pModelName);
  (**(code **)((long)RwEngineInstance + 0x230))(ms_cAppendObjectName + ms_numAppendObjectNames);
  strcpy(ms_cAppendAnimName[ms_numAppendObjectNames],pAnimName);
  (**(code **)((long)RwEngineInstance + 0x230))(ms_cAppendAnimName + ms_numAppendObjectNames);
  ms_numAppendObjectNames = ms_numAppendObjectNames + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a0dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xca8938, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a0e8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xca893c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a0e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x56a0ec` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000064, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x56a0ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56a0ec` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56a0ec` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x56a0f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xca8938, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x56a100` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xca893c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56a100` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x56a104` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x230, 8)` | Integer addition |
| 11 | `0x56a104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x56a104` | **CAST** | `(unique, 0x1000006c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x56a104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 14 | `0x56a108` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x56a108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56a108` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56a110` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca8938, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x56a11c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xca8f7c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56a11c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x56a120` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x56a120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56a120` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56a120` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x56a128` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xca8938, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x56a12c` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x230, 8)` | Integer addition |
| 26 | `0x56a12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x56a12c` | **CAST** | `(unique, 0x10000084, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x56a12c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 29 | `0x56a130` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xca8f7c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56a130` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56a134` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x56a134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56a134` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56a140` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xca8938, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x56a144` | **COPY** | `(ram, 0xca8938, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x56a150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x56a150` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 38 | `0x56a150` | **COPY** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimName | (register, 0x4008, 8) | ? | — | 84 | 84 | 0 |
| pModelName | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimName | char * | 1 |
| pModelName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a0b8 | — |
| stmt_0 | StmtNode | assignment | 0x56a0dc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xca8938, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a0e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xca893c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a0e8 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000024, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_6 | StmtNode | call | 0x56a0ec | 3 |
| expr_7 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000064, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a0ec | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a0ec | 5 |
| expr_11 | ExprNode | (ram, 0xca8938, 4) (ram, 0xca8938, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a0ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a0f8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0xca8938, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a100 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xca893c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a100 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x56a104 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x230, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56a104 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a104 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a104 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56a108 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a108 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a108 | 16 |
| expr_33 | ExprNode | (ram, 0xca8938, 4) (ram, 0xca8938, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a110 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (ram, 0xca8938, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a11c | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xca8f7c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a11c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000034, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_40 | StmtNode | call | 0x56a120 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56a120 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a120 | 22 |
| expr_45 | ExprNode | (ram, 0xca8938, 4) (ram, 0xca8938, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a120 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a128 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (ram, 0xca8938, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a12c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x230, 8) | — | — |
| stmt_52 | StmtNode | load | 0x56a12c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56a12c | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a12c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56a130 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xca8f7c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56a130 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_62 | StmtNode | call | 0x56a134 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a134 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56a134 | 33 |
| expr_67 | ExprNode | (ram, 0xca8938, 4) (ram, 0xca8938, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56a140 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (ram, 0xca8938, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a144 | 35 |
| expr_71 | ExprNode | (ram, 0xca8938, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | return | 0x56a150 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56a150 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a150 | 38 |
| expr_77 | ExprNode | (ram, 0xca8938, 4) (ram, 0xca8938, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a0dc | (register, 0x4048, 8) = int_sext((ram, 0xca8938, 4)) | (register, 0x4048, 8) | (ram, 0xca8938, 4) | inferred |
| 1 | 0x56a0e8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xca893c, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xca893c, 8) | inferred |
| 2 | 0x56a0e8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 3 | 0x56a0ec | (ram, 0x32b850, 8)((unique, 0x10000064, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000064, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x56a0ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x56a0ec | (ram, 0xca8938, 4) = indirect((ram, 0xca8938, 4), (const, 0x2e, 4)) | (ram, 0xca8938, 4) | (ram, 0xca8938, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x56a0ec | (unique, 0x10000064, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 7 | 0x56a0f8 | (register, 0x4048, 8) = int_sext((ram, 0xca8938, 4)) | (register, 0x4048, 8) | (ram, 0xca8938, 4) | inferred |
| 8 | 0x56a100 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xca893c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xca893c, 8) | inferred |
| 9 | 0x56a100 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 10 | 0x56a104 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (const, 0x230, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x230, 8) | exact |
| 11 | 0x56a104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x56a104 | (unique, 0x1000006c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006c, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x56a104 | (unique, 0xc200, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8) | inferred |
| 14 | 0x56a108 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x56a108 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 16 | 0x56a108 | (ram, 0xca8938, 4) = indirect((ram, 0xca8938, 4), (const, 0x43, 4)) | (ram, 0xca8938, 4) | (ram, 0xca8938, 4), (const, 0x43, 4) | inferred |
| 17 | 0x56a110 | (register, 0x4040, 8) = int_sext((ram, 0xca8938, 4)) | (register, 0x4040, 8) | (ram, 0xca8938, 4) | inferred |
| 18 | 0x56a11c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xca8f7c, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xca8f7c, 8) | inferred |
| 19 | 0x56a11c | (unique, 0x24100, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 20 | 0x56a120 | (ram, 0x32b850, 8)((unique, 0x1000007c, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000007c, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x56a120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 22 | 0x56a120 | (ram, 0xca8938, 4) = indirect((ram, 0xca8938, 4), (const, 0x54, 4)) | (ram, 0xca8938, 4) | (ram, 0xca8938, 4), (const, 0x54, 4) | inferred |
| 23 | 0x56a120 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000007c, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 24 | 0x56a128 | (register, 0x4048, 8) = int_sext((ram, 0xca8938, 4)) | (register, 0x4048, 8) | (ram, 0xca8938, 4) | inferred |
| 25 | 0x56a12c | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0x230, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x230, 8) | exact |
| 26 | 0x56a12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x56a12c | (unique, 0x10000084, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000084, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x56a12c | (unique, 0xc200, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8) | inferred |
| 29 | 0x56a130 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xca8f7c, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xca8f7c, 8) | inferred |
| 30 | 0x56a130 | (unique, 0x24100, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 31 | 0x56a134 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x56a134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 33 | 0x56a134 | (ram, 0xca8938, 4) = indirect((ram, 0xca8938, 4), (const, 0x66, 4)) | (ram, 0xca8938, 4) | (ram, 0xca8938, 4), (const, 0x66, 4) | inferred |
| 34 | 0x56a140 | (unique, 0x22f00, 4) = (ram, 0xca8938, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xca8938, 4), (const, 0x1, 4) | exact |
| 35 | 0x56a144 | (ram, 0xca8938, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xca8938, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x56a150 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x56a150 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x56a150 | (ram, 0xca8938, 4) = copy((ram, 0xca8938, 4)) | (ram, 0xca8938, 4) | (ram, 0xca8938, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a0b8\n0x56a150"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a0b8 | 0x56a150 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a0b8\n0x56a153"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a0b8 | 0x56a153 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimName | char * |
| parameter | pModelName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AppendToNextCutscene["AppendToNextCutscene"]
    AppendToNextCutscene_caller["AppendToNextCutscene"]
    AppendToNextCutscene_caller --> AppendToNextCutscene
    strcpy_callee["strcpy"]
    AppendToNextCutscene -->|"call"| strcpy_callee
    None_callee[""]
    AppendToNextCutscene --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AppendToNextCutscene -->|"call"| strcpy_callee
    None_callee[""]
    AppendToNextCutscene --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppendToNextCutscene` | `CCutsceneMgr` | `0x32d790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x56a0ec` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56a108` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x56a120` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56a134` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c78` | — | — | DATA | No | Yes |
| `0x32d79c` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876060` | — | — | INDIRECTION | No | Yes |
| `0x8c5f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

