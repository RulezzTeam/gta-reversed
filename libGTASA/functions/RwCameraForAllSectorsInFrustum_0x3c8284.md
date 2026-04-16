# Function: `RwCameraForAllSectorsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8284` |
| **Signature** | `RwCamera * RwCameraForAllSectorsInFrustum(RwCamera * camera, RpWorldSectorCallBack callback, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3c8284` .. `0x3c82ef` |

## Function Metadata

**Comment:**

baworobj.cpp:3012
DWARF DIE: 1d1a75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8284
 * Signature: RwCamera * RwCameraForAllSectorsInFrustum(RwCamera * camera, RpWorldSectorCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RwUInt8 * | RwUInt8
 */

/* baworobj.cpp:3012
   DWARF DIE: 1d1a75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera *
RwCameraForAllSectorsInFrustum(RwCamera *camera,RpWorldSectorCallBack callback,void *data)

{
  RwUInt8 *pRVar1;
  RpWorldSector *pRVar2;
  int iVar3;
  undefined8 *puVar4;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpWorldSector * * frustumSectors@[???] */
  pRVar1 = &(camera->object).object.type + cameraExtOffset;
  iVar3 = *(int *)(pRVar1 + 0xc);
  if (iVar3 != 0) {
    puVar4 = *(undefined8 **)pRVar1;
    do {
      pRVar2 = (*callback)((RpWorldSector *)*puVar4,data);
      if (pRVar2 == (RpWorldSector *)0x0) {
        return camera;
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0);
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c829c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c82ac` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c82ac` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c82ac` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c82ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c82b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3c82b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 7 | `0x3c82b0` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x3c82b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3c82b4` | **CBRANCH** | `` | `(ram, 0x3c82d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c82b8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 11 | `0x3c82b8` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 12 | `0x3c82bc` | **LOAD** | `(unique, 0x10000056, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 13 | `0x3c82bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c82bc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3c82bc` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3c82bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 17 | `0x3c82c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x3c82c4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c82c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x3c82c8` | **CBRANCH** | `` | `(ram, 0x3c82d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3c82cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x3c82d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3c82d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3c82d4` | **CBRANCH** | `` | `(ram, 0x3c82bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3c82d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c82d8` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c82d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x3c82ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x3c82ec` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c82ec` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 31 | `0x3c82ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar4 | (unique, 0x23700, 8) | ? | — | 139 | 178 | 39 |
| puVar4 | (register, 0x40b8, 8) | ? | — | 50 | 178 | 128 |
| puVar4 | (register, 0x40b8, 8) | ? | — | 48 | 139 | 91 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 43 | 143 | 100 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 57 | 143 | 86 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 57 | 143 | 86 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 68 | 176 | 108 |
| callback | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |
| data | (register, 0x4010, 8) | ? | — | 54 | 54 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 42 | 184 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| callback | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (register, 0x40b8, 8) | 0x3c82bc | LOAD@0x3c82bc, PTRADD@0x3c82d0 |
| iVar3 | (register, 0x40b0, 4) | 0x3c82bc | INT_ADD@0x3c82cc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8284 | — |
| block_1 | BlockNode | B1 | 0x3c82b8 | — |
| block_2 | BlockNode | B2 | 0x3c82bc | — |
| block_3 | BlockNode | B3 | 0x3c82d8 | — |
| block_4 | BlockNode | B4 | 0x3c82cc | — |
| block_5 | BlockNode | B5 | 0x3c82d8 | — |
| stmt_0 | StmtNode | assignment | 0x3c829c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c82ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c82ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c82ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c82ac | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c82b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c82b0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c82b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c82b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3c82b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3c82d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3c82b8 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c82b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c82bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c82bc | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c82bc | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c82bc | 15 |
| expr_31 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c82bc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000056, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3c82c4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3c82c4 | 18 |
| expr_37 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c82c8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c82c8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3c82d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c82cc | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c82d0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c82d4 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3c82d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3c82bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c82d8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c82d8 | 26 |
| expr_53 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c82d8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x3c82ec | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c82ec | 29 |
| expr_59 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c82ec | 30 |
| expr_61 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_62 | StmtNode | return | 0x3c82ec | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c829c | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c82ac | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c82ac | (unique, 0x10000026, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c82ac | (unique, 0x10000036, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c82ac | (unique, 0x24100, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c82b0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3c82b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 7 | 0x3c82b0 | (unique, 0x10000046, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000046, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x3c82b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3c82b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c82d8, 1) |  | (ram, 0x3c82d8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3c82b8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 11 | 0x3c82b8 | (unique, 0x1000004e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000004e, 8) | (unique, 0x24100, 8) | inferred |
| 12 | 0x3c82bc | (unique, 0x10000056, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000056, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 13 | 0x3c82bc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3c82bc | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x3c82bc | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 16 | 0x3c82bc | (register, 0x4000, 8) = cast((unique, 0x10000056, 8)) | (register, 0x4000, 8) | (unique, 0x10000056, 8) | inferred |
| 17 | 0x3c82c4 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x3c82c4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x36, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x36, 4) | inferred |
| 19 | 0x3c82c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c82c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c82d8, 1) |  | (ram, 0x3c82d8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3c82cc | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 22 | 0x3c82d0 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3c82d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3c82d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3c82bc, 1) |  | (ram, 0x3c82bc, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x3c82d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3c82d8 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 27 | 0x3c82d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x3c82ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3c82ec | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 30 | 0x3c82ec | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 31 | 0x3c82ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8284\n0x3c82b4"]
    BB1["Block 1\n0x3c82b8\n0x3c82b8"]
    BB2["Block 2\n0x3c82bc\n0x3c82c8"]
    BB3["Block 3\n0x3c82d8\n0x3c82ec"]
    BB4["Block 4\n0x3c82cc\n0x3c82d4"]
    BB5["Block 5\n0x3c82d8\n0x3c82ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8284 | 0x3c82b4 | 0 | 2 |
| 1 | 0x3c82b8 | 0x3c82b8 | 1 | 1 |
| 2 | 0x3c82bc | 0x3c82c8 | 2 | 2 |
| 3 | 0x3c82d8 | 0x3c82ec | 1 | 0 |
| 4 | 0x3c82cc | 0x3c82d4 | 1 | 2 |
| 5 | 0x3c82d8 | 0x3c82ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8284\n0x3c82b7"]
    BB1["Block 1\n0x3c82b8\n0x3c82bb"]
    BB2["Block 2\n0x3c82bc\n0x3c82cb"]
    BB3["Block 3\n0x3c82cc\n0x3c82d7"]
    BB4["Block 4\n0x3c82d8\n0x3c82ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8284 | 0x3c82b7 | 13 |
| 1 | 0x3c82b8 | 0x3c82bb | 1 |
| 2 | 0x3c82bc | 0x3c82cb | 4 |
| 3 | 0x3c82cc | 0x3c82d7 | 3 |
| 4 | 0x3c82d8 | 0x3c82ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | callback | typedef RpWorldSectorCallBack _func_R... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraForAllSectorsInFrustum["RwCameraForAllSectorsInFrustum"]
    RwCameraForAllSectorsInFrustum_caller["RwCameraForAllSectorsInFrustum"]
    RwCameraForAllSectorsInFrustum_caller --> RwCameraForAllSectorsInFrustum
    None_callee[""]
    RwCameraForAllSectorsInFrustum --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraForAllSectorsInFrustum` | `—` | `0x32f280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c82c4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489f0` | — | — | DATA | No | Yes |
| `0x32f28c` | RwCameraForAllSectorsInFrustum | — | COMPUTED_CALL | Yes | Yes |
| `0x86b590` | — | — | INDIRECTION | No | Yes |
| `0x89a078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwCameraForAllSectorsInFrustum | — | WRITE | Yes | Yes |
