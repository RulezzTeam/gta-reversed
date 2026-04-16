# Function: `AnyWidgetsUsingAltBack`

> **Qualified Name:** `CTouchInterface::AnyWidgetsUsingAltBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471b84` |
| **Signature** | `bool AnyWidgetsUsingAltBack(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x471b84` .. `0x471bdb` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2247
DWARF DIE: 300bcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471b84
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool AnyWidgetsUsingAltBack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* TouchInterface.cpp:2247
   DWARF DIE: 300bcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTouchInterface::AnyWidgetsUsingAltBack(void)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  while (((m_pWidgets[lVar2] == (CWidget *)0x0 ||
          (bVar1 = CWidget::GetEnabled(m_pWidgets[lVar2]), !bVar1)) ||
         ((*(byte *)((long)&m_pWidgets[lVar2]->m_nFlags + 1) >> 5 & 1) == 0))) {
    bVar1 = 0xbc < lVar2;
    lVar2 = lVar2 + 1;
    if (bVar1) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471b98` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x471b98` | **COPY** | `(unique, 0x10000045, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 2 | `0x471b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x471b9c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x471b9c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x471b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x471ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x471ba0` | **CBRANCH** | `` | `(ram, 0x471bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x471ba4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x471ba8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x471ba8` | **CBRANCH** | `` | `(ram, 0x471bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x471bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x471bac` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x471bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x471bb0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x471bb0` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x471bb0` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 18 | `0x471bb0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 19 | `0x471bb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x471bb4` | **CBRANCH** | `` | `(ram, 0x471bcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x471bb4` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x471bb4` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x471bbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x471bc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xbc, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 25 | `0x471bc0` | **CBRANCH** | `` | `(ram, 0x471b9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x471bc0` | **COPY** | `(unique, 0x1000004d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x471bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x471bd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x471bd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x471bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000045, 8) | ? | — | 180 | 221 | 41 |
| lVar2 | (unique, 0x1000004d, 8) | ? | — | 180 | 222 | 42 |
| lVar2 | (register, 0x4098, 8) | ? | — | 63 | 218 | 155 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 67 | 68 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 34 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x471b9c | PTRADD@0x471b9c, PTRADD@0x471bac, INT_ADD@0x471bbc, INT_SLESS@0x471bc0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471b84 | — |
| block_1 | BlockNode | B1 | 0x471b9c | — |
| block_2 | BlockNode | B2 | 0x471ba4 | — |
| block_3 | BlockNode | B3 | 0x471bac | — |
| block_4 | BlockNode | B4 | 0x471bb8 | — |
| block_5 | BlockNode | B5 | 0x471bc4 | — |
| block_6 | BlockNode | B6 | 0x471bcc | — |
| stmt_0 | StmtNode | assignment | 0x471b98 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471b98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | load | 0x471b9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471b9c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471b9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471b9c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x471ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x471ba0 | 7 |
| expr_15 | ExprNode | None (ram, 0x471bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x471ba4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471ba8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x471ba8 | 10 |
| expr_21 | ExprNode | None (ram, 0x471bb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x471bac | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471bac | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x471bac | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x471bb0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471bb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471bb0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x471bb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x471bb0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x471bb4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x471bb4 | 20 |
| expr_41 | ExprNode | None (ram, 0x471bcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x471bb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x471bb4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x471bbc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x471bc0 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0xbc, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x471bc0 | 25 |
| expr_51 | ExprNode | None (ram, 0x471b9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x471bc0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | return | 0x471bd8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x471bd8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x471bd8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x471bd8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471b98 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x471b98 | (unique, 0x10000045, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000045, 8) | (register, 0x4098, 8) | inferred |
| 2 | 0x471b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x471b9c | (register, 0x4098, 8) = phi((unique, 0x10000045, 8), (unique, 0x1000004d, 8)) | (register, 0x4098, 8) | (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | inferred |
| 4 | 0x471b9c | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x471b9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 6 | 0x471ba0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x471ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x471bb8, 1) |  | (ram, 0x471bb8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x471ba4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x471ba8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x471ba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x471bb8, 1) |  | (ram, 0x471bb8, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x471bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x471bac | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 13 | 0x471bac | (unique, 0xe300, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 14 | 0x471bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x471bb0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 16 | 0x471bb0 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x1, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x1, 8) | exact |
| 17 | 0x471bb0 | (unique, 0x10000055, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8) | inferred |
| 18 | 0x471bb0 | (unique, 0xbc00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8) | inferred |
| 19 | 0x471bb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 20 | 0x471bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x471bcc, 1) |  | (ram, 0x471bcc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x471bb4 | (unique, 0x10000011, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 22 | 0x471bb4 | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 23 | 0x471bbc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 24 | 0x471bc0 | (unique, 0x2400, 1) = int_sless((const, 0xbc, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (const, 0xbc, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x471bc0 | if ((unique, 0x2400, 1)) goto (ram, 0x471b9c, 1) |  | (ram, 0x471b9c, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x471bc0 | (unique, 0x1000004d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004d, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x471bd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x471bd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x471bd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x471bd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x471b84\n0x471b98"]
    BB1["Block 1\n0x471b9c\n0x471ba0"]
    BB2["Block 2\n0x471ba4\n0x471ba8"]
    BB3["Block 3\n0x471bac\n0x471bb4"]
    BB4["Block 4\n0x471bb8\n0x471bc0"]
    BB5["Block 5\n0x471bc4\n0x471bd8"]
    BB6["Block 6\n0x471bcc\n0x471bd8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471b84 | 0x471b98 | 0 | 1 |
| 1 | 0x471b9c | 0x471ba0 | 2 | 2 |
| 2 | 0x471ba4 | 0x471ba8 | 1 | 2 |
| 3 | 0x471bac | 0x471bb4 | 1 | 2 |
| 4 | 0x471bb8 | 0x471bc0 | 3 | 2 |
| 5 | 0x471bc4 | 0x471bd8 | 1 | 0 |
| 6 | 0x471bcc | 0x471bd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x471b84\n0x471b9b"]
    BB1["Block 1\n0x471b9c\n0x471ba3"]
    BB2["Block 2\n0x471ba4\n0x471bab"]
    BB3["Block 3\n0x471bac\n0x471bb7"]
    BB4["Block 4\n0x471bb8\n0x471bc3"]
    BB5["Block 5\n0x471bc4\n0x471bcb"]
    BB6["Block 6\n0x471bcc\n0x471bcf"]
    BB7["Block 7\n0x471bd0\n0x471bdb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471b84 | 0x471b9b | 6 |
| 1 | 0x471b9c | 0x471ba3 | 2 |
| 2 | 0x471ba4 | 0x471bab | 2 |
| 3 | 0x471bac | 0x471bb7 | 3 |
| 4 | 0x471bb8 | 0x471bc3 | 3 |
| 5 | 0x471bc4 | 0x471bcb | 2 |
| 6 | 0x471bcc | 0x471bcf | 1 |
| 7 | 0x471bd0 | 0x471bdb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnyWidgetsUsingAltBack["AnyWidgetsUsingAltBack"]
    AnyWidgetsUsingAltBack_caller["AnyWidgetsUsingAltBack"]
    AnyWidgetsUsingAltBack_caller --> AnyWidgetsUsingAltBack
    GetEnabled_callee["GetEnabled"]
    AnyWidgetsUsingAltBack -->|"call"| GetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnyWidgetsUsingAltBack` | `CTouchInterface` | `0x31ef70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x471ba4` | No | Yes | GetEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940868` | — | — | DATA | No | Yes |
| `0x31ef7c` | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f308` | — | — | INDIRECTION | No | Yes |
| `0x8aa1b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

