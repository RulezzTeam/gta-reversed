# Function: `FinishAnimEvasiveStepCB`

> **Qualified Name:** `CTaskSimpleEvasiveStep::FinishAnimEvasiveStepCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b6f4` |
| **Signature** | `void FinishAnimEvasiveStepCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x71b6f4` .. `0x71b72b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:201
DWARF DIE: f50165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b6f4
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: void FinishAnimEvasiveStepCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskCollisionResponse.cpp:201
   DWARF DIE: f50165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleEvasiveStep::FinishAnimEvasiveStepCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleEvasiveStep * p@[DW_OP_reg1(x1)] */
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  *(ushort *)(*(long *)((long)pData + 0x20) + 0x46) =
       *(ushort *)(*(long *)((long)pData + 0x20) + 0x46) | 4;
  if (0.0 <= *(float *)(*(long *)((long)pData + 0x20) + 0x34)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    *(undefined4 *)(*(long *)((long)pData + 0x20) + 0x34) = 0xc0800000;
  }
  *(undefined1 *)((long)pData + 0x18) = 1;
  *(undefined8 *)((long)pData + 0x20) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b6f4` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x71b6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71b6f4` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x71b6f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 4 | `0x71b6f8` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Integer addition |
| 5 | `0x71b6f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x71b6f8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 7 | `0x71b6fc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 8 | `0x71b700` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Integer addition |
| 9 | `0x71b700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 10 | `0x71b700` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 11 | `0x71b704` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x20, 8)` | Integer addition |
| 12 | `0x71b704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71b704` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x71b704` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 15 | `0x71b708` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 16 | `0x71b708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x71b708` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 18 | `0x71b70c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 19 | `0x71b710` | **CBRANCH** | `` | `(ram, 0x71b71c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71b718` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 21 | `0x71b718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 22 | `0x71b718` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 23 | `0x71b720` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Integer addition |
| 24 | `0x71b720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x71b720` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x71b720` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 27 | `0x71b724` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 8)` | Integer addition |
| 28 | `0x71b724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x71b724` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x71b724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 31 | `0x71b728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 73 | 83 | 10 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b6f4 | — |
| block_1 | BlockNode | B1 | 0x71b714 | — |
| block_2 | BlockNode | B2 | 0x71b71c | — |
| stmt_0 | StmtNode | assignment | 0x71b6f4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71b6f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b6f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b6f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71b6f8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b6f8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b6fc | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b700 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_18 | StmtNode | store | 0x71b700 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b700 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71b704 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71b704 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71b704 | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b704 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71b708 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71b708 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71b708 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b70c | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x71b710 | 19 |
| expr_39 | ExprNode | None (ram, 0x71b71c, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71b718 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | store | 0x71b718 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71b718 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71b720 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x71b720 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x71b720 | 25 |
| expr_51 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71b720 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71b724 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x71b724 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71b724 | 29 |
| expr_59 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71b724 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_62 | StmtNode | return | 0x71b728 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b6f4 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (const, 0x20, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0x20, 8) | exact |
| 1 | 0x71b6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71b6f4 | (unique, 0x10000005, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x71b6f4 | (unique, 0xc200, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000d, 8) | inferred |
| 4 | 0x71b6f8 | (unique, 0x10000015, 8) = (register, 0x4040, 8) + (const, 0x46, 8) | (unique, 0x10000015, 8) | (register, 0x4040, 8), (const, 0x46, 8) | exact |
| 5 | 0x71b6f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x71b6f8 | (unique, 0xbe00, 8) = cast((unique, 0x10000015, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000015, 8) | inferred |
| 7 | 0x71b6fc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 8 | 0x71b700 | (unique, 0x1000001d, 8) = (register, 0x4040, 8) + (const, 0x46, 8) | (unique, 0x1000001d, 8) | (register, 0x4040, 8), (const, 0x46, 8) | exact |
| 9 | 0x71b700 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 10 | 0x71b700 | (unique, 0xbe00, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001d, 8) | inferred |
| 11 | 0x71b704 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x20, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x20, 8) | exact |
| 12 | 0x71b704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71b704 | (unique, 0x10000025, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x71b704 | (unique, 0xc200, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8) | inferred |
| 15 | 0x71b708 | (unique, 0x10000035, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 16 | 0x71b708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x71b708 | (unique, 0xc000, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8) | inferred |
| 18 | 0x71b70c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x71b710 | if ((register, 0x100, 1)) goto (ram, 0x71b71c, 1) |  | (ram, 0x71b71c, 1), (register, 0x100, 1) | inferred |
| 20 | 0x71b718 | (unique, 0x1000003d, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 21 | 0x71b718 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 22 | 0x71b718 | (unique, 0xc000, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8) | inferred |
| 23 | 0x71b720 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x18, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | exact |
| 24 | 0x71b720 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x71b720 | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x71b720 | (unique, 0xbc00, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8) | inferred |
| 27 | 0x71b724 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x20, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x20, 8) | exact |
| 28 | 0x71b724 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x71b724 | (unique, 0x10000055, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x71b724 | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 31 | 0x71b728 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71b6f4\n0x71b710"]
    BB1["Block 1\n0x71b714\n0x71b718"]
    BB2["Block 2\n0x71b71c\n0x71b728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b6f4 | 0x71b710 | 0 | 2 |
| 1 | 0x71b714 | 0x71b718 | 1 | 1 |
| 2 | 0x71b71c | 0x71b728 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71b6f4\n0x71b713"]
    BB1["Block 1\n0x71b714\n0x71b71b"]
    BB2["Block 2\n0x71b71c\n0x71b72b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b6f4 | 0x71b713 | 8 |
| 1 | 0x71b714 | 0x71b71b | 2 |
| 2 | 0x71b71c | 0x71b72b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d0d8` | — | — | DATA | No | Yes |
| `0x989de0` | — | — | DATA | No | Yes |
| `0x881928` | — | — | INDIRECTION | No | Yes |
| `0x8f5fd8` | — | — | DATA | No | Yes |
| `0x71b684` | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | PARAM | No | Yes |
| `0x71b6e4` | CTaskSimpleEvasiveStep::StartAnim | CTaskSimpleEvasiveStep | PARAM | No | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
