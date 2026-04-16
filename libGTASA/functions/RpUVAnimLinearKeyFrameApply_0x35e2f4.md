# Function: `RpUVAnimLinearKeyFrameApply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e2f4` |
| **Signature** | `void RpUVAnimLinearKeyFrameApply(void * pMatrix, void * pVoidIFrame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x35e2f4` .. `0x35e32f` |

## Function Metadata

**Comment:**

linear.cpp:106
DWARF DIE: 95ef4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e2f4
 * Signature: void RpUVAnimLinearKeyFrameApply(void * pMatrix, void * pVoidIFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* linear.cpp:106
   DWARF DIE: 95ef4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimLinearKeyFrameApply(void *pMatrix,void *pVoidIFrame)

{
  undefined4 uVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RpUVAnimInterpFrame * iFrame@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * lkf@[???] */
  *(undefined4 *)pMatrix = *(undefined4 *)((long)pVoidIFrame + 0x10);
  *(undefined4 *)((long)pMatrix + 4) = *(undefined4 *)((long)pVoidIFrame + 0x14);
  *(undefined4 *)((long)pMatrix + 8) = 0;
  *(undefined4 *)((long)pMatrix + 0x10) = *(undefined4 *)((long)pVoidIFrame + 0x18);
  uVar1 = *(undefined4 *)((long)pVoidIFrame + 0x1c);
  *(undefined8 *)((long)pMatrix + 0x20) = 0;
  *(undefined4 *)((long)pMatrix + 0x28) = 0;
  *(undefined4 *)((long)pMatrix + 0x14) = uVar1;
  *(undefined4 *)((long)pMatrix + 0x18) = 0;
  *(undefined4 *)((long)pMatrix + 0x30) = *(undefined4 *)((long)pVoidIFrame + 0x20);
  *(undefined4 *)((long)pMatrix + 0x34) = *(undefined4 *)((long)pVoidIFrame + 0x24);
  *(undefined4 *)((long)pMatrix + 0x38) = 0;
  RwMatrixUpdate(pMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e2f4` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x35e2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x35e2f4` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x35e2f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x35e2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x35e2f8` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x35e2fc` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x14, 8)` | Integer addition |
| 7 | `0x35e2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35e2fc` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x35e2fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 10 | `0x35e300` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8)` | Integer addition |
| 11 | `0x35e300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x35e300` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x35e300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x35e300` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x35e300` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 16 | `0x35e300` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x35e300` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 18 | `0x35e304` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x18, 8)` | Integer addition |
| 19 | `0x35e304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x35e304` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x35e304` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 22 | `0x35e308` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x35e308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x35e308` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x35e308` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 26 | `0x35e30c` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x1c, 8)` | Integer addition |
| 27 | `0x35e30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x35e30c` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x35e30c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 30 | `0x35e310` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x20, 8)` | Integer addition |
| 31 | `0x35e310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x35e310` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x35e310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 34 | `0x35e314` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x35e314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x35e314` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x35e314` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 38 | `0x35e318` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x14, 8)` | Integer addition |
| 39 | `0x35e318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x35e318` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x35e318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x35e318` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x35e318` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 44 | `0x35e318` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x35e318` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 46 | `0x35e31c` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x35e31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x35e31c` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x35e31c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 50 | `0x35e320` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x30, 8)` | Integer addition |
| 51 | `0x35e320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x35e320` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x35e320` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 54 | `0x35e324` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x24, 8)` | Integer addition |
| 55 | `0x35e324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x35e324` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x35e324` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 58 | `0x35e328` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x34, 8)` | Integer addition |
| 59 | `0x35e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x35e328` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x38, 8)` | Integer addition |
| 61 | `0x35e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x35e328` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x35e328` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 64 | `0x35e328` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x35e328` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 66 | `0x35e32c` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x35e32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4000, 8) | ? | — | 51 | 100 | 49 |
| pVoidIFrame | (register, 0x4008, 8) | ? | — | 69 | 96 | 27 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 33 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | void * | 1 |
| pVoidIFrame | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 20

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e2f4 | — |
| stmt_0 | StmtNode | assignment | 0x35e2f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e2f4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e2f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e2f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | store | 0x35e2f8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e2f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e2fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35e2fc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e2fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e2fc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e300 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x35e300 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e300 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x35e300 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e300 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e300 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000039, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e300 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e300 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000049, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e304 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x35e304 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e304 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e304 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e308 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x35e308 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e308 | 24 |
| expr_49 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e308 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e30c | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x35e30c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e30c | 28 |
| expr_57 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e30c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e310 | 30 |
| expr_61 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | store | 0x35e310 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e310 | 32 |
| expr_65 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e310 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e314 | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | store | 0x35e314 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e314 | 36 |
| expr_73 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e314 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e318 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | store | 0x35e318 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e318 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | store | 0x35e318 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35e318 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e318 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e318 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e318 | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e31c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35e31c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e31c | 48 |
| expr_97 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e31c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e320 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | store | 0x35e320 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e320 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e320 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e324 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | load | 0x35e324 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e324 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e324 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e328 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | store | 0x35e328 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e328 | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | store | 0x35e328 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e328 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e328 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e328 | 64 |
| expr_129 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e328 | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000109, 8) | — | — |
| stmt_132 | StmtNode | call | 0x35e32c | 66 |
| expr_133 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x35e32c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e2f4 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x10, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x10, 8) | exact |
| 1 | 0x35e2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x35e2f4 | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x35e2f4 | (unique, 0xc000, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x35e2f8 | *((unique, 0x10000019, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x35e2f8 | (unique, 0x10000019, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x35e2fc | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x14, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x14, 8) | exact |
| 7 | 0x35e2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35e2fc | (unique, 0x10000021, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x35e2fc | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 10 | 0x35e300 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x4, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x4, 8) | exact |
| 11 | 0x35e300 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x35e300 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x8, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | exact |
| 13 | 0x35e300 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 14 | 0x35e300 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x35e300 | (unique, 0xef00, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xef00, 8) | (unique, 0x10000039, 8) | inferred |
| 16 | 0x35e300 | (unique, 0x10000041, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x35e300 | (unique, 0x73e00, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000049, 8) | inferred |
| 18 | 0x35e304 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0x18, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x18, 8) | exact |
| 19 | 0x35e304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x35e304 | (unique, 0x10000051, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x35e304 | (unique, 0xc000, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8) | inferred |
| 22 | 0x35e308 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x10, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | exact |
| 23 | 0x35e308 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x35e308 | (unique, 0x10000061, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x35e308 | (unique, 0xc000, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8) | inferred |
| 26 | 0x35e30c | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x1c, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x1c, 8) | exact |
| 27 | 0x35e30c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x35e30c | (unique, 0x10000071, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x35e30c | (unique, 0xc000, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8) | inferred |
| 30 | 0x35e310 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x20, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x20, 8) | exact |
| 31 | 0x35e310 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x35e310 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x35e310 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 34 | 0x35e314 | (unique, 0x10000099, 8) = (unique, 0x10000091, 8) + (const, 0x28, 8) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x28, 8) | exact |
| 35 | 0x35e314 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x35e314 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x35e314 | (unique, 0xc000, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8) | inferred |
| 38 | 0x35e318 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0x14, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x14, 8) | exact |
| 39 | 0x35e318 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x35e318 | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (const, 0x18, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x18, 8) | exact |
| 41 | 0x35e318 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 42 | 0x35e318 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x35e318 | (unique, 0xef00, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a9, 8) | inferred |
| 44 | 0x35e318 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x35e318 | (unique, 0x73e00, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b9, 8) | inferred |
| 46 | 0x35e31c | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x20, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x20, 8) | exact |
| 47 | 0x35e31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x35e31c | (unique, 0x100000c1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x35e31c | (unique, 0xc000, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8) | inferred |
| 50 | 0x35e320 | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (const, 0x30, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x30, 8) | exact |
| 51 | 0x35e320 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x35e320 | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x35e320 | (unique, 0xc000, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8) | inferred |
| 54 | 0x35e324 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (const, 0x24, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x24, 8) | exact |
| 55 | 0x35e324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x35e324 | (unique, 0x100000e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x35e324 | (unique, 0xc000, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8) | inferred |
| 58 | 0x35e328 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x34, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x34, 8) | exact |
| 59 | 0x35e328 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x35e328 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x38, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x38, 8) | exact |
| 61 | 0x35e328 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 62 | 0x35e328 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x35e328 | (unique, 0xef00, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f9, 8) | inferred |
| 64 | 0x35e328 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x35e328 | (unique, 0x73e00, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000109, 8) | inferred |
| 66 | 0x35e32c | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x35e32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e2f4\n0x35e32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e2f4 | 0x35e32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e2f4\n0x35e32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e2f4 | 0x35e32f | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | void * |
| parameter | pVoidIFrame | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimLinearKeyFrameApply["RpUVAnimLinearKeyFrameApply"]
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RpUVAnimLinearKeyFrameApply -->|"call"| RwMatrixUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x35e32c` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950878` | — | — | DATA | No | Yes |
| `0x952260` | — | — | DATA | No | Yes |
| `0x8680b8` | — | — | INDIRECTION | No | Yes |
| `0x88cdb0` | — | — | DATA | No | Yes |
