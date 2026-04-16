# Function: `SetLimits`

> **Qualified Name:** `BoneNode_c::SetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1d18` |
| **Signature** | `void SetLimits(BoneNode_c * this, int32 axis, float min, float max)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6d1d18` .. `0x6d1d53` |

## Function Metadata

**Comment:**

BoneNode.cpp:268
DWARF DIE: e4adf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLimits(BoneNode_c * this, int32 axis, float min, float max)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1d18
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void SetLimits(BoneNode_c * this, int32 axis, float min, float max)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:268
   DWARF DIE: e4adf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLimits(BoneNode_c * this, int32 axis, float min, float max) */

void __thiscall BoneNode_c::SetLimits(BoneNode_c *this,int32 axis,float min,float max)

{
  RwV3d *pRVar1;
  
  if (axis == 2) {
    pRVar1 = (RwV3d *)&(this->m_maxLimit).z;
    (this->m_minLimit).z = min;
  }
  else if (axis == 1) {
    (this->m_minLimit).y = min;
    pRVar1 = (RwV3d *)&(this->m_maxLimit).y;
  }
  else {
    if (axis != 0) {
      return;
    }
    (this->m_minLimit).x = min;
    pRVar1 = &this->m_maxLimit;
  }
  pRVar1->x = max;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6d1d1c` | **CBRANCH** | `` | `(ram, 0x6d1d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d1d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x6d1d24` | **CBRANCH** | `` | `(ram, 0x6d1d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d1d28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6d1d28` | **CBRANCH** | `` | `(ram, 0x6d1d50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d1d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x6d1d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1d2c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d1d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d1d34` | **BRANCH** | `` | `(ram, 0x6d1d4c, 1)` | Unconditional jump to target address |
| 11 | `0x6d1d38` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d1d38` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d1d38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 14 | `0x6d1d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x6d1d3c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d1d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d1d40` | **BRANCH** | `` | `(ram, 0x6d1d4c, 1)` | Unconditional jump to target address |
| 18 | `0x6d1d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x6d1d44` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d1d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d1d48` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d1d48` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d1d48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 24 | `0x6d1d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x6d1d4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d1d4c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d1d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x6d1d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| min | (register, 0x5000, 4) | ? | — | 25 | 55 | 30 |
| axis | (register, 0x4008, 4) | ? | — | 5 | 22 | 17 |
| max | (register, 0x5020, 4) | ? | — | 35 | 35 | 0 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 95 | 103 | 8 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 95 | 118 | 23 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 95 | 117 | 22 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 95 | 112 | 17 |
| this | (register, 0x4000, 8) | ? | — | 101 | 110 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| min | float | 1 |
| axis | typedef int32 sdword | 1 |
| max | float | 1 |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | 0x6d1d4c | PTRSUB@0x6d1d4c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1d18 | — |
| block_1 | BlockNode | B1 | 0x6d1d38 | — |
| block_2 | BlockNode | B2 | 0x6d1d20 | — |
| block_3 | BlockNode | B3 | 0x6d1d44 | — |
| block_4 | BlockNode | B4 | 0x6d1d28 | — |
| block_5 | BlockNode | B5 | 0x6d1d50 | — |
| block_6 | BlockNode | B6 | 0x6d1d2c | — |
| block_7 | BlockNode | B7 | 0x6d1d4c | — |
| stmt_0 | StmtNode | assignment | 0x6d1d18 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d1d1c | 1 |
| expr_3 | ExprNode | None (ram, 0x6d1d38, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1d20 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d1d24 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d1d44, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1d28 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d1d28 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d1d50, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6d1d2c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1d2c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1d2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1d30 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d1d34 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d1d4c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1d38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1d38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1d38 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6d1d3c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1d3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1d3c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d1d40 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d1d4c, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6d1d44 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1d44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1d44 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1d48 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1d48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d1d48 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000090, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6d1d4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1d4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1d4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6d1d50 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6d1d50 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1d18 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6d1d1c | if ((register, 0x108, 1)) goto (ram, 0x6d1d38, 1) |  | (ram, 0x6d1d38, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6d1d20 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x6d1d24 | if ((register, 0x108, 1)) goto (ram, 0x6d1d44, 1) |  | (ram, 0x6d1d44, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d1d28 | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6d1d28 | if ((unique, 0x31300, 1)) goto (ram, 0x6d1d50, 1) |  | (ram, 0x6d1d50, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x6d1d2c | *((unique, 0x10000010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | exact |
| 7 | 0x6d1d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x6d1d2c | (unique, 0x10000010, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d1d30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 10 | 0x6d1d34 | branch((ram, 0x6d1d4c, 1)) |  | (ram, 0x6d1d4c, 1) | inferred |
| 11 | 0x6d1d38 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 12 | 0x6d1d38 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6d1d38 | (unique, 0x23700, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x23700, 8) | (unique, 0x10000088, 8) | inferred |
| 14 | 0x6d1d3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x6d1d3c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x6d1d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6d1d40 | branch((ram, 0x6d1d4c, 1)) |  | (ram, 0x6d1d4c, 1) | inferred |
| 18 | 0x6d1d44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x6d1d44 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 20 | 0x6d1d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6d1d48 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 22 | 0x6d1d48 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6d1d48 | (unique, 0x23700, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x23700, 8) | (unique, 0x10000090, 8) | inferred |
| 24 | 0x6d1d4c | *((unique, 0x10000060, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5020, 4) | exact |
| 25 | 0x6d1d4c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6d1d4c | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d1d50 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x6d1d50 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1d18\n0x6d1d1c"]
    BB1["Block 1\n0x6d1d38\n0x6d1d40"]
    BB2["Block 2\n0x6d1d20\n0x6d1d24"]
    BB3["Block 3\n0x6d1d44\n0x6d1d48"]
    BB4["Block 4\n0x6d1d28\n0x6d1d28"]
    BB5["Block 5\n0x6d1d50\n0x6d1d50"]
    BB6["Block 6\n0x6d1d2c\n0x6d1d34"]
    BB7["Block 7\n0x6d1d4c\n0x6d1d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1d18 | 0x6d1d1c | 0 | 2 |
| 1 | 0x6d1d38 | 0x6d1d40 | 1 | 1 |
| 2 | 0x6d1d20 | 0x6d1d24 | 1 | 2 |
| 3 | 0x6d1d44 | 0x6d1d48 | 1 | 1 |
| 4 | 0x6d1d28 | 0x6d1d28 | 1 | 2 |
| 5 | 0x6d1d50 | 0x6d1d50 | 1 | 0 |
| 6 | 0x6d1d2c | 0x6d1d34 | 1 | 1 |
| 7 | 0x6d1d4c | 0x6d1d50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1d18\n0x6d1d1f"]
    BB1["Block 1\n0x6d1d20\n0x6d1d27"]
    BB2["Block 2\n0x6d1d28\n0x6d1d2b"]
    BB3["Block 3\n0x6d1d2c\n0x6d1d37"]
    BB4["Block 4\n0x6d1d38\n0x6d1d43"]
    BB5["Block 5\n0x6d1d44\n0x6d1d4b"]
    BB6["Block 6\n0x6d1d4c\n0x6d1d4f"]
    BB7["Block 7\n0x6d1d50\n0x6d1d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1d18 | 0x6d1d1f | 2 |
| 1 | 0x6d1d20 | 0x6d1d27 | 2 |
| 2 | 0x6d1d28 | 0x6d1d2b | 1 |
| 3 | 0x6d1d2c | 0x6d1d37 | 3 |
| 4 | 0x6d1d38 | 0x6d1d43 | 3 |
| 5 | 0x6d1d44 | 0x6d1d4b | 2 |
| 6 | 0x6d1d4c | 0x6d1d4f | 1 |
| 7 | 0x6d1d50 | 0x6d1d53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | min | float |
| parameter | axis | typedef int32 sdword |
| parameter | max | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLimits["SetLimits"]
    SetLimits_caller["SetLimits"]
    SetLimits_caller --> SetLimits
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLimits` | `BoneNode_c` | `0x330f90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949878` | — | — | DATA | No | Yes |
| `0x330f9c` | BoneNode_c::SetLimits | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5d0` | — | — | INDIRECTION | No | Yes |
| `0x8e8fa8` | — | — | DATA | No | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

