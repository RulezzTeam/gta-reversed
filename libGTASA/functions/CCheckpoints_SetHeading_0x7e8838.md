# Function: `SetHeading`

> **Qualified Name:** `CCheckpoints::SetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e8838` |
| **Signature** | `void SetHeading(uint32 nIdentifier, float fHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7e8838` .. `0x7e88c7` |

## Function Metadata

**Comment:**

specialfx.cpp:4077
DWARF DIE: 1292128
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e8838
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void SetHeading(uint32 nIdentifier, float fHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* specialfx.cpp:4077
   DWARF DIE: 1292128
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheckpoints::SetHeading(uint32 nIdentifier,float fHeading)

{
  long lVar1;
  CVector *this;
  float fVar2;
  float __x;
  
  this = &m_aCheckPtArray[0].m_pointDir;
  lVar1 = -1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (*(uint32 *)(this + -2) == nIdentifier) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fZTimesA@[???]
                       Unresolved local var: CVector * pVec@[???] */
      __x = (fHeading * 3.1415927) / 180.0;
                    /* Begin: inline float cos(float __lcpp_x) */
      fVar2 = cosf(__x);
      (this->super_RwV3d).x = fVar2;
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar2 = sinf(__x);
      (this->super_RwV3d).y = fVar2;
      CVector::Normalise(this);
      return;
    }
    lVar1 = lVar1 + 1;
    this = (CVector *)((long)(this + 4) + 8);
  } while (lVar1 < 0x1f);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e8850` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e8850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000027, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e8854` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x7e8858` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 4 | `0x7e8858` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e8858` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e8858` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7e8858` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x7e885c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 9 | `0x7e8860` | **CBRANCH** | `` | `(ram, 0x7e8884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7e8864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x7e886c` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7e886c` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x7e886c` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 14 | `0x7e886c` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 15 | `0x7e8870` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 16 | `0x7e8870` | **CBRANCH** | `` | `(ram, 0x7e8858, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7e8880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7e8894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 19 | `0x7e8898` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 20 | `0x7e88a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 21 | `0x7e88a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x7e88a4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e88a4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e88ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 25 | `0x7e88b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x7e88b0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e88b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e88c4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4098, 8)` | Direct function call |
| 29 | `0x7e88c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 212 | 308 | 96 |
| this | (unique, 0x10000067, 8) | ? | — | 212 | 324 | 112 |
| this | (register, 0x4098, 8) | ? | — | 137 | 318 | 181 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 44 | 204 | 160 |
| lVar1 | (register, 0x4040, 8) | ? | — | 44 | 204 | 160 |
| lVar1 | (register, 0x4040, 8) | ? | — | 27 | 204 | 177 |
| __x | (register, 0x5100, 4) | ? | — | 103 | 119 | 16 |
| fVar2 | (register, 0x5000, 4) | ? | — | 112 | 114 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 119 | 121 | 2 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 35 | 35 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| fHeading | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x7e8858 | PTRADD@0x7e8858, PTRSUB@0x7e88a4, PTRSUB@0x7e88b0, CALL@0x7e88c4, PTRADD@0x7e886c |
| lVar1 | (register, 0x4040, 8) | 0x7e8858 | INT_ADD@0x7e8864 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e8838 | — |
| block_1 | BlockNode | B1 | 0x7e8858 | — |
| block_2 | BlockNode | B2 | 0x7e8884 | — |
| block_3 | BlockNode | B3 | 0x7e8864 | — |
| block_4 | BlockNode | B4 | 0x7e8874 | — |
| stmt_0 | StmtNode | assignment | 0x7e8850 | 0 |
| expr_1 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e8850 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000027, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e8854 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7e8858 | 3 |
| expr_7 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e8858 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8858 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x10000067, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e8858 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e8858 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e885c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7e8860 | 9 |
| expr_19 | ExprNode | None (ram, 0x7e8884, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8864 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e886c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e886c | 12 |
| expr_25 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e886c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e886c | 14 |
| expr_29 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100000af, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e8870 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7e8870 | 16 |
| expr_33 | ExprNode | None (ram, 0x7e8858, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | return | 0x7e8880 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8894 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8898 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7e88a0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | store | 0x7e88a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e88a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000077, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e88a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7e88ac | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7e88b0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e88b0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e88b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7e88c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7e88c4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e8850 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 1 | 0x7e8850 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000027, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x7e8854 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x7e8858 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 4 | 0x7e8858 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7e8858 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x10000067, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x10000067, 8) | inferred |
| 6 | 0x7e8858 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 7 | 0x7e8858 | (unique, 0x1000009f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009f, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x7e885c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x7e8860 | if ((register, 0x108, 1)) goto (ram, 0x7e8884, 1) |  | (ram, 0x7e8884, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7e8864 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 11 | 0x7e886c | (unique, 0x1000005f, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x1000005f, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 12 | 0x7e886c | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x8, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | exact |
| 13 | 0x7e886c | (unique, 0x100000a7, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000005f, 8) | inferred |
| 14 | 0x7e886c | (unique, 0x10000067, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x10000067, 8) | (unique, 0x100000af, 8) | inferred |
| 15 | 0x7e8870 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 16 | 0x7e8870 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e8858, 1) |  | (ram, 0x7e8858, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x7e8880 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7e8894 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 19 | 0x7e8898 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 20 | 0x7e88a0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 21 | 0x7e88a4 | *((unique, 0x1000008f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (register, 0x5000, 4) | exact |
| 22 | 0x7e88a4 | (unique, 0x10000077, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7e88a4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7e88ac | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 25 | 0x7e88b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x7e88b0 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7e88b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7e88c4 | (ram, 0x32b8a0, 8)((register, 0x4098, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x7e88c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8838\n0x7e8854"]
    BB1["Block 1\n0x7e8858\n0x7e8860"]
    BB2["Block 2\n0x7e8884\n0x7e88c4"]
    BB3["Block 3\n0x7e8864\n0x7e8870"]
    BB4["Block 4\n0x7e8874\n0x7e8880"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e8838 | 0x7e8854 | 0 | 1 |
| 1 | 0x7e8858 | 0x7e8860 | 2 | 2 |
| 2 | 0x7e8884 | 0x7e88c4 | 1 | 0 |
| 3 | 0x7e8864 | 0x7e8870 | 1 | 2 |
| 4 | 0x7e8874 | 0x7e8880 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8838\n0x7e8857"]
    BB1["Block 1\n0x7e8858\n0x7e8863"]
    BB2["Block 2\n0x7e8864\n0x7e8873"]
    BB3["Block 3\n0x7e8874\n0x7e8883"]
    BB4["Block 4\n0x7e8884\n0x7e88c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e8838 | 0x7e8857 | 8 |
| 1 | 0x7e8858 | 0x7e8863 | 3 |
| 2 | 0x7e8864 | 0x7e8873 | 4 |
| 3 | 0x7e8874 | 0x7e8883 | 4 |
| 4 | 0x7e8884 | 0x7e88c7 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | fHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHeading["SetHeading"]
    SetHeading_caller["SetHeading"]
    SetHeading_caller --> SetHeading
    cosf_callee["cosf"]
    SetHeading -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetHeading -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    SetHeading -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHeading` | `CCheckpoints` | `0x31be70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7e88a0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7e88ac` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e88c4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efe8` | — | — | DATA | No | Yes |
| `0x31be7c` | CCheckpoints::SetHeading | CCheckpoints | COMPUTED_CALL | Yes | Yes |
| `0x886d08` | — | — | INDIRECTION | No | Yes |
| `0x90c850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheckpoints::SetHeading | CCheckpoints | WRITE | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

