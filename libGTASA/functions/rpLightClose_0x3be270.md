# Function: `_rpLightClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be270` |
| **Signature** | `void * _rpLightClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3be270` .. `0x3be2ef` |

## Function Metadata

**Comment:**

balight.cpp:1277
DWARF DIE: 1b4ea9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be270
 * Signature: void * _rpLightClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListForAllUsed @ 0x32a900 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* balight.cpp:1277
   DWARF DIE: 1b4ea9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpLightClose(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeListForAllUsed
            (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11lightModule_0),
             LightTidyDestroyLight,(void *)0x0);
  RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11lightModule_0));
  *(undefined8 *)((long)RwEngineInstance + (long)_ZL11lightModule_0) = 0;
  _ZL11lightModule_1 = _ZL11lightModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be28c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3be2a4` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3be2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3be2a4` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3be2a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 5 | `0x3be2ac` | **CALL** | `` | `(ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000016, 8), (...` | Direct function call |
| 6 | `0x3be2ac` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3be2ac` | **INDIRECT** | `(ram, 0x99b164, 4)` | `(ram, 0x99b164, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3be2ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3be2ac` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x3be2f0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3be2b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3be2b8` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x3be2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3be2b8` | **CAST** | `(unique, 0x1000002e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3be2b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 15 | `0x3be2bc` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3be2bc` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3be2bc` | **INDIRECT** | `(ram, 0x99b164, 4)` | `(ram, 0x99b164, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3be2bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be2c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3be2c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x3be2cc` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (register, 0x4048, 8)` | Integer addition |
| 22 | `0x3be2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3be2cc` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3be2cc` | **INDIRECT** | `(ram, 0x99b164, 4)` | `(ram, 0x99b164, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3be2cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3be2cc` | **CAST** | `(unique, 0x1000003e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x3be2cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 28 | `0x3be2e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b164, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x3be2e4` | **COPY** | `(ram, 0x99b164, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 30 | `0x3be2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x3be2ec` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 32 | `0x3be2ec` | **COPY** | `(ram, 0x99b164, 4)` | `(ram, 0x99b164, 4)` | Direct copy/assignment of a value |
| 33 | `0x3be2ec` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be270 | — |
| stmt_0 | StmtNode | assignment | 0x3be28c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b160, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be2a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3be2a4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be2a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be2a4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3be2ac | 5 |
| expr_11 | ExprNode | None (ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000016, 8), (con... | — | — |
| stmt_12 | StmtNode | assignment | 0x3be2ac | 6 |
| expr_13 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be2ac | 7 |
| expr_15 | ExprNode | (ram, 0x99b164, 4) (ram, 0x99b164, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be2ac | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3be2ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x3be2f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be2b4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0x99b160, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be2b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3be2b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be2b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be2b8 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3be2bc | 15 |
| expr_31 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be2bc | 16 |
| expr_33 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be2bc | 17 |
| expr_35 | ExprNode | (ram, 0x99b164, 4) (ram, 0x99b164, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be2bc | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be2c4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (ram, 0x99b160, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be2c8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be2cc | 21 |
| expr_43 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3be2cc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be2cc | 23 |
| expr_47 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be2cc | 24 |
| expr_49 | ExprNode | (ram, 0x99b164, 4) (ram, 0x99b164, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be2cc | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be2cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000003e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be2cc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be2e0 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b164, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3be2e4 | 29 |
| expr_59 | ExprNode | (ram, 0x99b164, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | return | 0x3be2ec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be2ec | 31 |
| expr_63 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be2ec | 32 |
| expr_65 | ExprNode | (ram, 0x99b164, 4) (ram, 0x99b164, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be2ec | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be28c | (register, 0x4048, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4048, 8) | (ram, 0x99b160, 4) | inferred |
| 1 | 0x3be2a4 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (register, 0x4048, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3be2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3be2a4 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3be2a4 | (unique, 0xe300, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8) | inferred |
| 5 | 0x3be2ac | (ram, 0x32a900, 8)((register, 0x4040, 8), (unique, 0x10000016, 8), (const, 0x0, 8)) |  | (ram, 0x32a900, 8), (register, 0x4040, 8), (unique, 0x10000016, 8),... | inferred |
| 6 | 0x3be2ac | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x30, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x30, 4) | inferred |
| 7 | 0x3be2ac | (ram, 0x99b164, 4) = indirect((ram, 0x99b164, 4), (const, 0x30, 4)) | (ram, 0x99b164, 4) | (ram, 0x99b164, 4), (const, 0x30, 4) | inferred |
| 8 | 0x3be2ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 9 | 0x3be2ac | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x3be2f0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x3be2f0, 8) | inferred |
| 10 | 0x3be2b4 | (register, 0x4048, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4048, 8) | (ram, 0x99b160, 4) | inferred |
| 11 | 0x3be2b8 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (register, 0x4048, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (register, 0x4048, 8) | exact |
| 12 | 0x3be2b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3be2b8 | (unique, 0x1000002e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002e, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3be2b8 | (unique, 0xe300, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8) | inferred |
| 15 | 0x3be2bc | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3be2bc | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x3c, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x3be2bc | (ram, 0x99b164, 4) = indirect((ram, 0x99b164, 4), (const, 0x3c, 4)) | (ram, 0x99b164, 4) | (ram, 0x99b164, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x3be2bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 19 | 0x3be2c4 | (register, 0x4048, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4048, 8) | (ram, 0x99b160, 4) | inferred |
| 20 | 0x3be2c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3be2cc | (unique, 0x10000046, 8) = (unique, 0x1000003e, 8) + (register, 0x4048, 8) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (register, 0x4048, 8) | exact |
| 22 | 0x3be2cc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 23 | 0x3be2cc | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x49, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x49, 4) | inferred |
| 24 | 0x3be2cc | (ram, 0x99b164, 4) = indirect((ram, 0x99b164, 4), (const, 0x49, 4)) | (ram, 0x99b164, 4) | (ram, 0x99b164, 4), (const, 0x49, 4) | inferred |
| 25 | 0x3be2cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 26 | 0x3be2cc | (unique, 0x1000003e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003e, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x3be2cc | (unique, 0xe300, 8) = cast((unique, 0x10000046, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8) | inferred |
| 28 | 0x3be2e0 | (unique, 0x78c00, 4) = (ram, 0x99b164, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b164, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x3be2e4 | (ram, 0x99b164, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b164, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x3be2ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3be2ec | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 32 | 0x3be2ec | (ram, 0x99b164, 4) = copy((ram, 0x99b164, 4)) | (ram, 0x99b164, 4) | (ram, 0x99b164, 4) | inferred |
| 33 | 0x3be2ec | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x3be270\n0x3be2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be270 | 0x3be2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be270\n0x3be2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be270 | 0x3be2ef | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a900, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpLightClose["_rpLightClose"]
    RwFreeListForAllUsed_callee["RwFreeListForAllUsed"]
    _rpLightClose -->|"call"| RwFreeListForAllUsed_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpLightClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListForAllUsed` | `—` | `0x32a900` | `0x3be2ac` | No | Yes | RwFreeListForAllUsed |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3be2bc` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a878` | — | — | DATA | No | Yes |
| `0x86b048` | — | — | INDIRECTION | No | Yes |
| `0x898b98` | — | — | DATA | No | Yes |
| `0x3c6cdc` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpLightClose | — | WRITE | Yes | Yes |
