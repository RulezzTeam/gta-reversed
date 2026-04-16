# Function: `RpClumpAddCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bad08` |
| **Signature** | `RpClump * RpClumpAddCamera(RpClump * clump, RwCamera * camera)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3bad08` .. `0x3bad3b` |

## Function Metadata

**Comment:**

baclump.cpp:4073
DWARF DIE: 1ac4e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bad08
 * Signature: RpClump * RpClumpAddCamera(RpClump * clump, RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpClump * | RpClump
 * TYPE: RwCamera * | RwCamera
 */

/* baclump.cpp:4073
   DWARF DIE: 1ac4e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpAddCamera(RpClump *clump,RwCamera *camera)

{
  RwUInt8 *pRVar1;
  RwLinkList *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RpClumpCameraExt * cameraExt@[???] */
  pRVar2 = &clump->cameraList;
  pRVar1 = &(camera->object).object.type + _rpClumpCameraExtOffset;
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
| 0 | `0x3bad0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3bad14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 2 | `0x3bad14` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bad14` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bad14` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bad18` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bad18` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bad18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bad18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3bad20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8)` | Store value to memory address |
| 10 | `0x3bad20` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bad20` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3bad20` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bad20` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 14 | `0x3bad24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x3bad24` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3bad24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3bad24` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 18 | `0x3bad28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 19 | `0x3bad28` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bad28` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bad2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 22 | `0x3bad2c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bad2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8)` | Store value to memory address |
| 25 | `0x3bad30` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bad30` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bad30` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x3bad34` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bad34` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 31 | `0x3bad38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x3bad38` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |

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
| pRVar1 | (unique, 0x24100, 8) | ? | — | 40 | 55 | 15 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 19 | 43 | 24 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 23 | 53 | 30 |
| clump | (register, 0x4000, 8) | ? | — | 27 | 36 | 9 |
| camera | (register, 0x4008, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| camera | RwCamera * | 1 |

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
| block_0 | BlockNode | B0 | 0x3bad08 | — |
| stmt_0 | StmtNode | assignment | 0x3bad0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3bad14 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bad14 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bad14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bad14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bad18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bad18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bad18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bad18 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | store | 0x3bad20 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bad20 | 10 |
| expr_21 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bad20 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bad20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bad20 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3bad24 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bad24 | 15 |
| expr_31 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x13, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bad24 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bad24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3bad28 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bad28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bad28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3bad2c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bad2c | 22 |
| expr_45 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bad2c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3bad30 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bad30 | 25 |
| expr_51 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bad30 | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bad30 | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3bad34 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bad34 | 29 |
| expr_59 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bad34 | 30 |
| expr_61 | ExprNode | (unique, 0x10000098, 8) (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3bad38 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bad38 | 32 |
| expr_65 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bad0c | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 1 | 0x3bad14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 2 | 0x3bad14 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x3bad14 | (unique, 0x10000008, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bad14 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3bad18 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bad18 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3bad18 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3bad18 | (unique, 0x24100, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3bad20 | *((unique, 0x10000078, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4050, 8) | exact |
| 10 | 0x3bad20 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x11, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x11, 4) | inferred |
| 11 | 0x3bad20 | (unique, 0x10000088, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3bad20 | (unique, 0x10000078, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3bad20 | (register, 0x4058, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4058, 8) | (unique, 0x10000088, 8) | inferred |
| 14 | 0x3bad24 | *((unique, 0x10000090, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4048, 8) | exact |
| 15 | 0x3bad24 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x13, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x13, 4) | inferred |
| 16 | 0x3bad24 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3bad24 | (unique, 0x10000090, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000090, 8) | (unique, 0xc200, 8) | inferred |
| 18 | 0x3bad28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 19 | 0x3bad28 | (unique, 0x10000030, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3bad28 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3bad2c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 22 | 0x3bad2c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x17, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x17, 4) | inferred |
| 23 | 0x3bad2c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3bad30 | *((unique, 0x10000060, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x4058, 8) | exact |
| 25 | 0x3bad30 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x19, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x19, 4) | inferred |
| 26 | 0x3bad30 | (unique, 0x10000038, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3bad30 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3bad34 | *((unique, 0x10000098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x4000, 8) | exact |
| 29 | 0x3bad34 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x1b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x1b, 4) | inferred |
| 30 | 0x3bad34 | (unique, 0x10000098, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8) | inferred |
| 31 | 0x3bad38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3bad38 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad08\n0x3bad38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bad08 | 0x3bad38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad08\n0x3bad3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bad08 | 0x3bad3b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | camera | RwCamera * |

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
| `0x86ae20` | — | — | INDIRECTION | No | Yes |
| `0x898348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpClumpAddCamera | — | DATA | Yes | Yes |
