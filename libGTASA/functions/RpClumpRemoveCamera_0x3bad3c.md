# Function: `RpClumpRemoveCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bad3c` |
| **Signature** | `RpClump * RpClumpRemoveCamera(RpClump * clump, RwCamera * camera)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3bad3c` .. `0x3bad63` |

## Function Metadata

**Comment:**

baclump.cpp:4119
DWARF DIE: 1ac513
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bad3c
 * Signature: RpClump * RpClumpRemoveCamera(RpClump * clump, RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RpClump * | RpClump
 * TYPE: RwCamera * | RwCamera
 */

/* baclump.cpp:4119
   DWARF DIE: 1ac513
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpRemoveCamera(RpClump *clump,RwCamera *camera)

{
  RwUInt8 *pRVar1;
  
                    /* Unresolved local var: RpClumpCameraExt * cameraExt@[???] */
  pRVar1 = &(camera->object).object.type + _rpClumpCameraExtOffset;
  **(undefined8 **)(pRVar1 + 0x10) = *(void **)(pRVar1 + 8);
  *(undefined8 *)((long)*(void **)(pRVar1 + 8) + 8) = *(undefined8 *)(pRVar1 + 0x10);
  *(void **)(pRVar1 + 8) = (void *)0x0;
  *(undefined8 *)(pRVar1 + 0x10) = 0;
  *(undefined8 *)pRVar1 = 0;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bad40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3bad44` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bad44` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bad44` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bad44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3bad48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 6 | `0x3bad48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 7 | `0x3bad48` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3bad48` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3bad48` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 10 | `0x3bad48` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 11 | `0x3bad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 12 | `0x3bad4c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bad50` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 14 | `0x3bad50` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 15 | `0x3bad50` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3bad50` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3bad50` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 18 | `0x3bad50` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 19 | `0x3bad54` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x3bad54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 21 | `0x3bad54` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3bad54` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x3bad54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 24 | `0x3bad58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3bad58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3bad58` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3bad58` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bad58` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3bad58` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3bad58` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 31 | `0x3bad58` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 32 | `0x3bad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3bad5c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bad5c` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 35 | `0x3bad60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x3bad60` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 48 | 66 | 18 |
| clump | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| camera | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |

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

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bad3c | — |
| stmt_0 | StmtNode | assignment | 0x3bad40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bad44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bad44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bad44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bad44 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000050, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x3bad48 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3bad48 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bad48 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bad48 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bad48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bad48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x48500, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3bad4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bad4c | 12 |
| expr_25 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x12, 4) | — | — |
| stmt_26 | StmtNode | load | 0x3bad50 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3bad50 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bad50 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bad50 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bad50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bad50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000078, 8) (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bad54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3bad54 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bad54 | 21 |
| expr_43 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bad54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bad54 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3bad58 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3bad58 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bad58 | 26 |
| expr_53 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bad58 | 27 |
| expr_55 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x22, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bad58 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bad58 | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bad58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bad58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000098, 8) (unique, 0x74100, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3bad5c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bad5c | 33 |
| expr_67 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x25, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bad5c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3bad60 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bad60 | 36 |
| expr_73 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bad40 | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 1 | 0x3bad44 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bad44 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bad44 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bad44 | (unique, 0x24100, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3bad48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 6 | 0x3bad48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 7 | 0x3bad48 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3bad48 | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3bad48 | (unique, 0x10000060, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000060, 8) | (unique, 0xef00, 8) | inferred |
| 10 | 0x3bad48 | (unique, 0x10000068, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000068, 8) | (unique, 0x48500, 8) | inferred |
| 11 | 0x3bad4c | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 12 | 0x3bad4c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x12, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x12, 4) | inferred |
| 13 | 0x3bad50 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 14 | 0x3bad50 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 15 | 0x3bad50 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3bad50 | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3bad50 | (unique, 0x10000070, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8) | inferred |
| 18 | 0x3bad50 | (unique, 0x10000078, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000078, 8) | (unique, 0x48500, 8) | inferred |
| 19 | 0x3bad54 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x8, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | exact |
| 20 | 0x3bad54 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 21 | 0x3bad54 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x1a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x1a, 4) | inferred |
| 22 | 0x3bad54 | (unique, 0x10000080, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000080, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x3bad54 | (unique, 0xc200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8) | inferred |
| 24 | 0x3bad58 | *((unique, 0x10000090, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | exact |
| 25 | 0x3bad58 | *((unique, 0x10000098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8) | exact |
| 26 | 0x3bad58 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x20, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x20, 4) | inferred |
| 27 | 0x3bad58 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x22, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x22, 4) | inferred |
| 28 | 0x3bad58 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3bad58 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3bad58 | (unique, 0x10000090, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000090, 8) | (unique, 0xef00, 8) | inferred |
| 31 | 0x3bad58 | (unique, 0x10000098, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000098, 8) | (unique, 0x74100, 8) | inferred |
| 32 | 0x3bad5c | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 33 | 0x3bad5c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x25, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x25, 4) | inferred |
| 34 | 0x3bad5c | (unique, 0x100000a0, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000a0, 8) | (unique, 0x24100, 8) | inferred |
| 35 | 0x3bad60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3bad60 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad3c\n0x3bad60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bad3c | 0x3bad60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad3c\n0x3bad63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bad3c | 0x3bad63 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae28` | — | — | INDIRECTION | No | Yes |
| `0x898360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpClumpRemoveCamera | — | DATA | Yes | Yes |
