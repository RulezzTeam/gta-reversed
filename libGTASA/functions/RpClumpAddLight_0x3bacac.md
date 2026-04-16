# Function: `RpClumpAddLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bacac` |
| **Signature** | `RpClump * RpClumpAddLight(RpClump * clump, RpLight * light)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3bacac` .. `0x3bacdf` |

## Function Metadata

**Comment:**

baclump.cpp:3980
DWARF DIE: 1ac492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bacac
 * Signature: RpClump * RpClumpAddLight(RpClump * clump, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: RpLight * | RpLight
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwLLLink * | RwLLLink
 */

/* baclump.cpp:3980
   DWARF DIE: 1ac492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpAddLight(RpClump *clump,RpLight *light)

{
  RwUInt8 *pRVar1;
  RwLinkList *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RpClumpLightExt * lightExt@[???] */
  pRVar2 = &clump->lightList;
  pRVar1 = &(light->object).object.type + _rpClumpLightExtOffset;
  pRVar3 = (RwLLLink *)(pRVar1 + 8);
  pRVar3->next = (pRVar2->link).next;
  *(RwLinkList **)(pRVar1 + 0x10) = pRVar2;
  ((pRVar2->link).next)->prev = pRVar3;
  (pRVar2->link).next = pRVar3;
  *(RpClump **)pRVar1 = clump;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bacb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3bacb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 2 | `0x3bacb8` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bacb8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bacb8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bacbc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bacbc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bacbc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bacbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3bacc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8)` | Store value to memory address |
| 10 | `0x3bacc4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bacc4` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3bacc4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bacc4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 14 | `0x3bacc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x3bacc8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3bacc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3bacc8` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 18 | `0x3baccc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 19 | `0x3baccc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3baccc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bacd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 22 | `0x3bacd0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bacd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bacd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8)` | Store value to memory address |
| 25 | `0x3bacd4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bacd4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bacd4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bacd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x3bacd8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bacd8` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 31 | `0x3bacdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x3bacdc` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 27 | 36 | 9 |
| light | (register, 0x4008, 8) | ? | — | 38 | 38 | 0 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 19 | 43 | 24 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 40 | 55 | 15 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 23 | 53 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bacac | — |
| stmt_0 | StmtNode | assignment | 0x3bacb0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b114, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3bacb8 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bacb8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bacb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bacb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bacbc | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bacbc | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bacbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bacbc | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | store | 0x3bacc4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bacc4 | 10 |
| expr_21 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bacc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bacc4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bacc4 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3bacc8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bacc8 | 15 |
| expr_31 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x13, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bacc8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bacc8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3baccc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3baccc | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3baccc | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3bacd0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bacd0 | 22 |
| expr_45 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bacd0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3bacd4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bacd4 | 25 |
| expr_51 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bacd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bacd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3bacd8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bacd8 | 29 |
| expr_59 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bacd8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000098, 8) (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3bacdc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bacdc | 32 |
| expr_65 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bacb0 | (register, 0x4040, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4040, 8) | (ram, 0x99b114, 4) | inferred |
| 1 | 0x3bacb8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 2 | 0x3bacb8 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x3bacb8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bacb8 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3bacbc | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bacbc | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3bacbc | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3bacbc | (unique, 0x24100, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3bacc4 | *((unique, 0x10000078, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8) | exact |
| 10 | 0x3bacc4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x11, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x11, 4) | inferred |
| 11 | 0x3bacc4 | (unique, 0x10000088, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3bacc4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3bacc4 | (register, 0x4058, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4058, 8) | (unique, 0x10000088, 8) | inferred |
| 14 | 0x3bacc8 | *((unique, 0x10000090, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8) | exact |
| 15 | 0x3bacc8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x13, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x13, 4) | inferred |
| 16 | 0x3bacc8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3bacc8 | (unique, 0x10000090, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000090, 8) | (unique, 0xc200, 8) | inferred |
| 18 | 0x3baccc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 19 | 0x3baccc | (unique, 0x10000030, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3baccc | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3bacd0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 22 | 0x3bacd0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x17, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x17, 4) | inferred |
| 23 | 0x3bacd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3bacd4 | *((unique, 0x10000060, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8) | exact |
| 25 | 0x3bacd4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x19, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x19, 4) | inferred |
| 26 | 0x3bacd4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3bacd4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3bacd8 | *((unique, 0x10000098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8) | exact |
| 29 | 0x3bacd8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x1b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x1b, 4) | inferred |
| 30 | 0x3bacd8 | (unique, 0x10000098, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8) | inferred |
| 31 | 0x3bacdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3bacdc | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bacac\n0x3bacdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bacac | 0x3bacdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bacac\n0x3bacdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bacac | 0x3bacdf | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae10` | — | — | INDIRECTION | No | Yes |
| `0x898318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpClumpAddLight | — | DATA | Yes | Yes |
