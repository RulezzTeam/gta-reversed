# Function: `GetLimits`

> **Qualified Name:** `BoneNode_c::GetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1ccc` |
| **Signature** | `void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d1ccc` .. `0x6d1d17` |

## Function Metadata

**Comment:**

BoneNode.cpp:244
DWARF DIE: e4adac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1ccc
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float * | float
 */

/* BoneNode.cpp:244
   DWARF DIE: e4adac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)
    */

void __thiscall BoneNode_c::GetLimits(BoneNode_c *this,int32 axis,float *min,float *max)

{
  RwV3d *pRVar1;
  
  if (axis == 2) {
    *min = (this->m_minLimit).z;
    pRVar1 = (RwV3d *)&(this->m_maxLimit).z;
  }
  else if (axis == 1) {
    *min = (this->m_minLimit).y;
    pRVar1 = (RwV3d *)&(this->m_maxLimit).y;
  }
  else {
    if (axis != 0) {
      return;
    }
    *min = (this->m_minLimit).x;
    pRVar1 = &this->m_maxLimit;
  }
  *max = pRVar1->x;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6d1cd0` | **CBRANCH** | `` | `(ram, 0x6d1cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d1cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x6d1cd8` | **CBRANCH** | `` | `(ram, 0x6d1d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d1cdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6d1cdc` | **CBRANCH** | `` | `(ram, 0x6d1d14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d1ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 7 | `0x6d1ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1ce0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d1ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x6d1ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d1cec` | **BRANCH** | `` | `(ram, 0x6d1d0c, 1)` | Unconditional jump to target address |
| 12 | `0x6d1cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6d1cf0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d1cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d1cf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x6d1cf8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d1cf8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d1cf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 19 | `0x6d1cfc` | **BRANCH** | `` | `(ram, 0x6d1d0c, 1)` | Unconditional jump to target address |
| 20 | `0x6d1d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6d1d00` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d1d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d1d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x6d1d08` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d1d08` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d1d08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 27 | `0x6d1d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 28 | `0x6d1d0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6d1d0c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d1d10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x6d1d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x6d1d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 114 | 126 | 12 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 114 | 141 | 27 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 114 | 140 | 26 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 114 | 135 | 21 |
| this | (register, 0x4000, 8) | ? | — | 124 | 133 | 9 |
| axis | (register, 0x4008, 4) | ? | — | 5 | 22 | 17 |
| max | (register, 0x4018, 8) | ? | — | 41 | 41 | 0 |
| min | (register, 0x4010, 8) | ? | — | 28 | 60 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |
| axis | typedef int32 sdword | 1 |
| max | float * | 1 |
| min | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | 0x6d1d0c | PTRSUB@0x6d1d0c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1ccc | — |
| block_1 | BlockNode | B1 | 0x6d1cf0 | — |
| block_2 | BlockNode | B2 | 0x6d1cd4 | — |
| block_3 | BlockNode | B3 | 0x6d1d00 | — |
| block_4 | BlockNode | B4 | 0x6d1cdc | — |
| block_5 | BlockNode | B5 | 0x6d1d14 | — |
| block_6 | BlockNode | B6 | 0x6d1ce0 | — |
| block_7 | BlockNode | B7 | 0x6d1d0c | — |
| stmt_0 | StmtNode | assignment | 0x6d1ccc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d1cd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d1cf0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1cd4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d1cd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d1d00, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1cdc | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d1cdc | 5 |
| expr_11 | ExprNode | None (ram, 0x6d1d14, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d1ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1ce0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1ce0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6d1ce4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1ce8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d1cec | 11 |
| expr_23 | ExprNode | None (ram, 0x6d1d0c, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d1cf0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1cf0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1cf0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6d1cf4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1cf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d1cf8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d1cf8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000088, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6d1cfc | 19 |
| expr_39 | ExprNode | None (ram, 0x6d1d0c, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6d1d00 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1d00 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1d00 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6d1d04 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d1d08 | 24 |
| expr_49 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1d08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1d08 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000090, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d1d0c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d1d0c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x6d1d0c | 29 |
| expr_59 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6d1d10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x6d1d14 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6d1d14 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1ccc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6d1cd0 | if ((register, 0x108, 1)) goto (ram, 0x6d1cf0, 1) |  | (ram, 0x6d1cf0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6d1cd4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x6d1cd8 | if ((register, 0x108, 1)) goto (ram, 0x6d1d00, 1) |  | (ram, 0x6d1d00, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d1cdc | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6d1cdc | if ((unique, 0x31300, 1)) goto (ram, 0x6d1d14, 1) |  | (ram, 0x6d1d14, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x6d1ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 7 | 0x6d1ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x6d1ce0 | (unique, 0x10000010, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d1ce4 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x6d1ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x6d1cec | branch((ram, 0x6d1d0c, 1)) |  | (ram, 0x6d1d0c, 1) | inferred |
| 12 | 0x6d1cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6d1cf0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 14 | 0x6d1cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6d1cf4 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x6d1cf8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 17 | 0x6d1cf8 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6d1cf8 | (unique, 0x23700, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x23700, 8) | (unique, 0x10000088, 8) | inferred |
| 19 | 0x6d1cfc | branch((ram, 0x6d1d0c, 1)) |  | (ram, 0x6d1d0c, 1) | inferred |
| 20 | 0x6d1d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6d1d00 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x6d1d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6d1d04 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x6d1d08 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 25 | 0x6d1d08 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6d1d08 | (unique, 0x23700, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x23700, 8) | (unique, 0x10000090, 8) | inferred |
| 27 | 0x6d1d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 28 | 0x6d1d0c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6d1d0c | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d1d10 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x6d1d14 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x6d1d14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1ccc\n0x6d1cd0"]
    BB1["Block 1\n0x6d1cf0\n0x6d1cfc"]
    BB2["Block 2\n0x6d1cd4\n0x6d1cd8"]
    BB3["Block 3\n0x6d1d00\n0x6d1d08"]
    BB4["Block 4\n0x6d1cdc\n0x6d1cdc"]
    BB5["Block 5\n0x6d1d14\n0x6d1d14"]
    BB6["Block 6\n0x6d1ce0\n0x6d1cec"]
    BB7["Block 7\n0x6d1d0c\n0x6d1d14"]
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
| 0 | 0x6d1ccc | 0x6d1cd0 | 0 | 2 |
| 1 | 0x6d1cf0 | 0x6d1cfc | 1 | 1 |
| 2 | 0x6d1cd4 | 0x6d1cd8 | 1 | 2 |
| 3 | 0x6d1d00 | 0x6d1d08 | 1 | 1 |
| 4 | 0x6d1cdc | 0x6d1cdc | 1 | 2 |
| 5 | 0x6d1d14 | 0x6d1d14 | 1 | 0 |
| 6 | 0x6d1ce0 | 0x6d1cec | 1 | 1 |
| 7 | 0x6d1d0c | 0x6d1d14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1ccc\n0x6d1cd3"]
    BB1["Block 1\n0x6d1cd4\n0x6d1cdb"]
    BB2["Block 2\n0x6d1cdc\n0x6d1cdf"]
    BB3["Block 3\n0x6d1ce0\n0x6d1cef"]
    BB4["Block 4\n0x6d1cf0\n0x6d1cff"]
    BB5["Block 5\n0x6d1d00\n0x6d1d0b"]
    BB6["Block 6\n0x6d1d0c\n0x6d1d13"]
    BB7["Block 7\n0x6d1d14\n0x6d1d17"]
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
| 0 | 0x6d1ccc | 0x6d1cd3 | 2 |
| 1 | 0x6d1cd4 | 0x6d1cdb | 2 |
| 2 | 0x6d1cdc | 0x6d1cdf | 1 |
| 3 | 0x6d1ce0 | 0x6d1cef | 4 |
| 4 | 0x6d1cf0 | 0x6d1cff | 4 |
| 5 | 0x6d1d00 | 0x6d1d0b | 3 |
| 6 | 0x6d1d0c | 0x6d1d13 | 2 |
| 7 | 0x6d1d14 | 0x6d1d17 | 1 |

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
| parameter | this | BoneNode_c * |
| parameter | axis | typedef int32 sdword |
| parameter | max | float * |
| parameter | min | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLimits["GetLimits"]
    GetLimits_caller["GetLimits"]
    GetLimits_caller --> GetLimits
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLimits` | `BoneNode_c` | `0x32edb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948788` | — | — | DATA | No | Yes |
| `0x32edbc` | BoneNode_c::GetLimits | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5c8` | — | — | INDIRECTION | No | Yes |
| `0x8e8f90` | — | — | DATA | No | Yes |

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

