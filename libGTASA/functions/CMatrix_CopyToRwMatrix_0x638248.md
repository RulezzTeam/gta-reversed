# Function: `CopyToRwMatrix`

> **Qualified Name:** `CMatrix::CopyToRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638248` |
| **Signature** | `RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x638248` .. `0x6382af` |

## Function Metadata

**Comment:**

Matrix.cpp:649
DWARF DIE: b772ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638248
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* Matrix.cpp:649
   DWARF DIE: b772ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix) */

RwMatrix * __thiscall CMatrix::CopyToRwMatrix(CMatrix *this,RwMatrix *pMatrix)

{
  float fVar1;
  
  (pMatrix->right).z = this->zx;
  fVar1 = this->yx;
  (pMatrix->right).x = this->xx;
  (pMatrix->right).y = fVar1;
  (pMatrix->up).z = this->zy;
  fVar1 = this->yy;
  (pMatrix->up).x = this->xy;
  (pMatrix->up).y = fVar1;
  (pMatrix->at).z = this->zz;
  fVar1 = this->yz;
  (pMatrix->at).x = this->xz;
  (pMatrix->at).y = fVar1;
  (pMatrix->pos).z = this->tz;
  fVar1 = this->ty;
  (pMatrix->pos).x = this->tx;
  (pMatrix->pos).y = fVar1;
  RwMatrixUpdate(pMatrix);
  return pMatrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x638254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x63825c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x638260` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638260` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x638260` | **LOAD** | `(unique, 0x100000d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 8 | `0x638260` | **LOAD** | `(unique, 0x100000d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 9 | `0x638264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000d1, 4)` | Store value to memory address |
| 10 | `0x638264` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x638264` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x638264` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x638264` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x638264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d5, 4)` | Store value to memory address |
| 15 | `0x638268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x638268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x63826c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63826c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x638270` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x638270` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x638270` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 23 | `0x638270` | **LOAD** | `(unique, 0x1000010d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 24 | `0x638274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 25 | `0x638274` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x638274` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x638274` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x638274` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x638274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x1000010d, 4)` | Store value to memory address |
| 30 | `0x638278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x638278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63827c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x63827c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63827c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x638280` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x638280` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x638280` | **LOAD** | `(unique, 0x10000141, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 38 | `0x638280` | **LOAD** | `(unique, 0x10000145, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 39 | `0x638284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000141, 4)` | Store value to memory address |
| 40 | `0x638284` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x638284` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x638284` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x638284` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x638284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000145, 4)` | Store value to memory address |
| 45 | `0x638288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x638288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63828c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x63828c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63828c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x638290` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x638290` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x638290` | **LOAD** | `(unique, 0x10000179, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 53 | `0x638290` | **LOAD** | `(unique, 0x1000017d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 54 | `0x638298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000179, 4)` | Store value to memory address |
| 55 | `0x638298` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x638298` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x638298` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x638298` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x638298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000017d, 4)` | Store value to memory address |
| 60 | `0x63829c` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x6382a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 62 | `0x6382ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4008, 8) | ? | — | 55 | 144 | 89 |
| this | (register, 0x4000, 8) | ? | — | 88 | 139 | 51 |
| fVar1 | (unique, 0x100000d5, 4) | ? | — | 114 | 119 | 5 |
| fVar1 | (unique, 0x1000010d, 4) | ? | — | 123 | 128 | 5 |
| fVar1 | (unique, 0x10000145, 4) | ? | — | 132 | 137 | 5 |
| fVar1 | (unique, 0x1000017d, 4) | ? | — | 141 | 146 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 1 |
| this | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 34

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638248 | — |
| stmt_0 | StmtNode | load | 0x638254 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x638254 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x63825c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63825c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63825c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x638260 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x638260 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x638260 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d1, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x638260 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d5, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x638264 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000d1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x638264 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x638264 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x638264 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x638264 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x638264 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d5, 4) | — | — |
| stmt_30 | StmtNode | load | 0x638268 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x638268 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x63826c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63826c | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63826c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x638270 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x638270 | 21 |
| expr_43 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | load | 0x638270 | 22 |
| expr_45 | ExprNode | (unique, 0x10000109, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_46 | StmtNode | load | 0x638270 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010d, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_48 | StmtNode | store | 0x638274 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x10000109, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638274 | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x638274 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x638274 | 27 |
| expr_55 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x638274 | 28 |
| expr_57 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x638274 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x1000010d, 4) | — | — |
| stmt_60 | StmtNode | load | 0x638278 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x638278 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | store | 0x63827c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63827c | 33 |
| expr_67 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63827c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x638280 | 35 |
| expr_71 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x638280 | 36 |
| expr_73 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | load | 0x638280 | 37 |
| expr_75 | ExprNode | (unique, 0x10000141, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_76 | StmtNode | load | 0x638280 | 38 |
| expr_77 | ExprNode | (unique, 0x10000145, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_78 | StmtNode | store | 0x638284 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000141, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x638284 | 40 |
| expr_81 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x638284 | 41 |
| expr_83 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x638284 | 42 |
| expr_85 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x638284 | 43 |
| expr_87 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x638284 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000145, 4) | — | — |
| stmt_90 | StmtNode | load | 0x638288 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x638288 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | store | 0x63828c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63828c | 48 |
| expr_97 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63828c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x638290 | 50 |
| expr_101 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x638290 | 51 |
| expr_103 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | load | 0x638290 | 52 |
| expr_105 | ExprNode | (unique, 0x10000179, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_106 | StmtNode | load | 0x638290 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017d, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_108 | StmtNode | store | 0x638298 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000179, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x638298 | 55 |
| expr_111 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x638298 | 56 |
| expr_113 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x638298 | 57 |
| expr_115 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x638298 | 58 |
| expr_117 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x638298 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000017d, 4) | — | — |
| stmt_120 | StmtNode | call | 0x63829c | 60 |
| expr_121 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6382a4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | return | 0x6382ac | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x638254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x63825c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x63825c | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63825c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 5 | 0x638260 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x638260 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x638260 | (unique, 0x100000d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d1, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 8 | 0x638260 | (unique, 0x100000d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 9 | 0x638264 | *((unique, 0x100000e1, 8)) = (unique, 0x100000d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000d1, 4) | exact |
| 10 | 0x638264 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x638264 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 12 | 0x638264 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x638264 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 14 | 0x638264 | *((unique, 0x100000f1, 8)) = (unique, 0x100000d5, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d5, 4) | exact |
| 15 | 0x638268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x638268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x63826c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x63826c | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x63826c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 20 | 0x638270 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x638270 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 22 | 0x638270 | (unique, 0x10000109, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 23 | 0x638270 | (unique, 0x1000010d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 24 | 0x638274 | *((unique, 0x10000119, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x10000109, 4) | exact |
| 25 | 0x638274 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x638274 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 27 | 0x638274 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 28 | 0x638274 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 29 | 0x638274 | *((unique, 0x10000129, 8)) = (unique, 0x1000010d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x1000010d, 4) | exact |
| 30 | 0x638278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x638278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x63827c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x63827c | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 34 | 0x63827c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 35 | 0x638280 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x638280 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 37 | 0x638280 | (unique, 0x10000141, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000141, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 38 | 0x638280 | (unique, 0x10000145, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000145, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 39 | 0x638284 | *((unique, 0x10000151, 8)) = (unique, 0x10000141, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000141, 4) | exact |
| 40 | 0x638284 | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 41 | 0x638284 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 42 | 0x638284 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 43 | 0x638284 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 44 | 0x638284 | *((unique, 0x10000161, 8)) = (unique, 0x10000145, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000145, 4) | exact |
| 45 | 0x638288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x638288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 47 | 0x63828c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x63828c | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 49 | 0x63828c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 50 | 0x638290 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x638290 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 52 | 0x638290 | (unique, 0x10000179, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 53 | 0x638290 | (unique, 0x1000017d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000017d, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 54 | 0x638298 | *((unique, 0x10000189, 8)) = (unique, 0x10000179, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000179, 4) | exact |
| 55 | 0x638298 | (unique, 0x10000181, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 56 | 0x638298 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 57 | 0x638298 | (unique, 0x10000191, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 58 | 0x638298 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 59 | 0x638298 | *((unique, 0x10000199, 8)) = (unique, 0x1000017d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000017d, 4) | exact |
| 60 | 0x63829c | (ram, 0x325bf0, 8)((register, 0x4008, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x6382a4 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x6382ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638248\n0x6382ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638248 | 0x6382ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638248\n0x6382af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638248 | 0x6382af | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyToRwMatrix["CopyToRwMatrix"]
    CopyToRwMatrix_caller["CopyToRwMatrix"]
    CopyToRwMatrix_caller --> CopyToRwMatrix
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CopyToRwMatrix -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyToRwMatrix` | `CMatrix` | `0x327150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x63829c` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944958` | — | — | DATA | No | Yes |
| `0x32715c` | CMatrix::CopyToRwMatrix | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aaa0` | — | — | INDIRECTION | No | Yes |
| `0x8d94b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMatrix::CopyToRwMatrix | CMatrix | WRITE | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

