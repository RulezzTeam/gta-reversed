# Function: `WorldCopyCameraExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7498` |
| **Signature** | `void * WorldCopyCameraExt(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3c7498` .. `0x3c74eb` |

## Function Metadata

**Comment:**

baworobj.cpp:542
DWARF DIE: 1d0576
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7498
 * Signature: void * WorldCopyCameraExt(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 */

/* baworobj.cpp:542
   DWARF DIE: 1d0576
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldCopyCameraExt(void *dstObject,void *srcObject,RwInt32 offsetInObject,
                         RwInt32 sizeInObject)

{
  undefined8 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: RpWorldCameraExt * dstCameraExt@[???]
                       Unresolved local var: RpWorldCameraExt * srcCameraExt@[???] */
  lVar2 = (long)cameraExtOffset;
  puVar1 = (undefined8 *)((long)dstObject + lVar2);
  *puVar1 = 0;
  puVar1[1] = 0;
  lVar2 = *(long *)((long)srcObject + lVar2 + 0x10);
  if (lVar2 != 0) {
                    /* Begin: inline RpWorld * RpWorldAddCamera(RpWorld * world, RwCamera * camera)
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Unresolved local var: RwFrame * frame@[???] */
    if (*(RwFrame **)((long)dstObject + 8) != (RwFrame *)0x0) {
      RwFrameUpdateObjects(*(RwFrame **)((long)dstObject + 8));
    }
    puVar1[2] = lVar2;
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c74ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c74b4` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c74b4` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c74b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 4 | `0x3c74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3c74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3c74bc` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c74bc` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c74bc` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c74c0` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000000b, 8)` | Integer addition |
| 10 | `0x3c74c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3c74c0` | **INT_ADD** | `(unique, 0x1000000b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x3c74c0` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x3c74c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 14 | `0x3c74c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3c74c4` | **CBRANCH** | `` | `(ram, 0x3c74d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c74c8` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x3c74c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3c74c8` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3c74c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 20 | `0x3c74cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c74cc` | **CBRANCH** | `` | `(ram, 0x3c74d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c74d0` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x3c74d0` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c74d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 25 | `0x3c74d4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c74d4` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c74d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3c74d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x3c74d8` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c74e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x3c74e8` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar2 | (register, 0x4040, 8) | ? | — | 25 | 142 | 117 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 50 | 60 | 10 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 46 | 146 | 100 |
| dstObject | (register, 0x4000, 8) | ? | — | 61 | 149 | 88 |
| srcObject | (register, 0x4008, 8) | ? | — | 147 | 147 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| dstObject | void * | 1 |
| srcObject | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7498 | — |
| block_1 | BlockNode | B1 | 0x3c74c8 | — |
| block_2 | BlockNode | B2 | 0x3c74d0 | — |
| block_3 | BlockNode | B3 | 0x3c74d4 | — |
| block_4 | BlockNode | B4 | 0x3c74d8 | — |
| stmt_0 | StmtNode | assignment | 0x3c74ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c74b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c74b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c74b4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3c74bc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3c74bc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c74bc | 6 |
| expr_13 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c74bc | 7 |
| expr_15 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c74bc | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c74c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (unique, 0x1000000b, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c74c0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c74c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c74c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c74c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c74c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c74c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3c74d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c74c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c74c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c74c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c74c8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c74cc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c74cc | 21 |
| expr_43 | ExprNode | None (ram, 0x3c74d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3c74d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c74d0 | 23 |
| expr_47 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3c74d4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c74d4 | 25 |
| expr_51 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c74d4 | 26 |
| expr_53 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c74d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c74d8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c74d8 | 29 |
| expr_59 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_60 | StmtNode | return | 0x3c74e8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c74e8 | 31 |
| expr_63 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c74ac | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c74b4 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (register, 0x4040, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c74b4 | (unique, 0x10000023, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c74b4 | (unique, 0x24100, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002b, 8) | inferred |
| 4 | 0x3c74bc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 5 | 0x3c74bc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x3c74bc | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x2e, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x3c74bc | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x30, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x30, 4) | inferred |
| 8 | 0x3c74bc | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3c74c0 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (unique, 0x1000000b, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (unique, 0x1000000b, 8) | exact |
| 10 | 0x3c74c0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3c74c0 | (unique, 0x1000000b, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000000b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 12 | 0x3c74c0 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x3c74c0 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 14 | 0x3c74c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c74c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c74d8, 1) |  | (ram, 0x3c74d8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3c74c8 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x8, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | exact |
| 17 | 0x3c74c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3c74c8 | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3c74c8 | (unique, 0xc200, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8) | inferred |
| 20 | 0x3c74cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c74cc | if ((unique, 0x31600, 1)) goto (ram, 0x3c74d4, 1) |  | (ram, 0x3c74d4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3c74d0 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3c74d0 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3a, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x3c74d4 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 25 | 0x3c74d4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x3c74d4 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 27 | 0x3c74d4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3c74d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x3c74d8 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 30 | 0x3c74e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3c74e8 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7498\n0x3c74c4"]
    BB1["Block 1\n0x3c74c8\n0x3c74cc"]
    BB2["Block 2\n0x3c74d0\n0x3c74d0"]
    BB3["Block 3\n0x3c74d4\n0x3c74d4"]
    BB4["Block 4\n0x3c74d8\n0x3c74e8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7498 | 0x3c74c4 | 0 | 2 |
| 1 | 0x3c74c8 | 0x3c74cc | 1 | 2 |
| 2 | 0x3c74d0 | 0x3c74d0 | 1 | 1 |
| 3 | 0x3c74d4 | 0x3c74d4 | 2 | 1 |
| 4 | 0x3c74d8 | 0x3c74e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7498\n0x3c74c7"]
    BB1["Block 1\n0x3c74c8\n0x3c74cf"]
    BB2["Block 2\n0x3c74d0\n0x3c74d3"]
    BB3["Block 3\n0x3c74d4\n0x3c74d7"]
    BB4["Block 4\n0x3c74d8\n0x3c74eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7498 | 0x3c74c7 | 12 |
| 1 | 0x3c74c8 | 0x3c74cf | 2 |
| 2 | 0x3c74d0 | 0x3c74d3 | 1 |
| 3 | 0x3c74d4 | 0x3c74d7 | 1 |
| 4 | 0x3c74d8 | 0x3c74eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | dstObject | void * |
| parameter | srcObject | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCopyCameraExt["WorldCopyCameraExt"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    WorldCopyCameraExt -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c74d0` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b450` | — | — | INDIRECTION | No | Yes |
| `0x899b98` | — | — | DATA | No | Yes |
| `0x3c6fc8` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldCopyCameraExt | — | WRITE | Yes | Yes |
