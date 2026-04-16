# Function: `ActivateGarage`

> **Qualified Name:** `CGarages::ActivateGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d97dc` |
| **Signature** | `void ActivateGarage(Int16 NumGarage)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4d97dc` .. `0x4d982b` |

## Function Metadata

**Comment:**

garages.cpp:3498
DWARF DIE: 589283
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d97dc
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void ActivateGarage(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3498
   DWARF DIE: 589283
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::ActivateGarage(Int16 NumGarage)

{
  UInt8 UVar1;
  
                    /* Unresolved local var: CGarage * pGarage@[???] */
  UVar1 = aGarages[NumGarage].Type;
  aGarages[NumGarage].Flags = (CGarageFlags)((byte)aGarages[NumGarage].Flags & 0xfd);
                    /* Begin: inline UInt8 GetState(CGarage * this) */
  if ((UVar1 == '\v') && (aGarages[NumGarage].State == '\0')) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
    aGarages[NumGarage].State = '\x03';
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d97e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d97e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d97e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d97e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4d97f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4d97f4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d97f4` | **PTRADD** | `(unique, 0x10000065, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4d97f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d97f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4d97f8` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d97f8` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d97f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000075, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d97fc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100000a5, 1), (const, 0xfd, 1)` | Bitwise AND |
| 13 | `0x4d97fc` | **CAST** | `(unique, 0x100000a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x4d9800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 15 | `0x4d9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a6, 1)` | Store value to memory address |
| 16 | `0x4d9804` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d9804` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4d9804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d9804` | **CAST** | `(unique, 0x100000a6, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 20 | `0x4d9808` | **CBRANCH** | `` | `(ram, 0x4d981c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d9814` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 22 | `0x4d9814` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d9814` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d9814` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000095, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d9818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x4d9818` | **CBRANCH** | `` | `(ram, 0x4d9820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d981c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4d9824` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 1)` | Store value to memory address |
| 29 | `0x4d9828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 13 | 22 | 9 |
| NumGarage | (register, 0x4000, 2) | ? | — | 105 | 108 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d97dc | — |
| block_1 | BlockNode | B1 | 0x4d980c | — |
| block_2 | BlockNode | B2 | 0x4d9820 | — |
| block_3 | BlockNode | B3 | 0x4d981c | — |
| stmt_0 | StmtNode | assignment | 0x4d97e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d97e4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d97e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d97e4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | load | 0x4d97f4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d97f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d97f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x4d97f4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x52, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d97f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d97f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d97f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000005, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d97f8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000075, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d97fc | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 1) (unique, 0x100000a5, 1), (const, 0xfd, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d97fc | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d9800 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb, 1) | — | — |
| stmt_30 | StmtNode | store | 0x4d9804 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a6, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d9804 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d9804 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x4d9804 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x52, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d9804 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x24900, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4d9808 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d981c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d9814 | 21 |
| expr_43 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d9814 | 22 |
| expr_45 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d9814 | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d9814 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x10000095, 8), (const, 0x51, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d9818 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4d9818 | 26 |
| expr_53 | ExprNode | None (ram, 0x4d9820, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4d981c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4d9824 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4d9828 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d97e4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d97e4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x4d97e4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x4d97e4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 4 | 0x4d97f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4d97f4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 6 | 0x4d97f4 | (unique, 0x10000065, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 7 | 0x4d97f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x52, 8) | inferred |
| 8 | 0x4d97f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4d97f8 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 10 | 0x4d97f8 | (unique, 0x10000075, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x4d97f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000075, 8), (const, 0x50, 8) | inferred |
| 12 | 0x4d97fc | (unique, 0x24900, 1) = int_and((unique, 0x100000a5, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x100000a5, 1), (const, 0xfd, 1) | inferred |
| 13 | 0x4d97fc | (unique, 0x100000a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a5, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4d9800 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb, 1) | inferred |
| 15 | 0x4d9804 | *((unique, 0xbc00, 8)) = (unique, 0x100000a6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a6, 1) | exact |
| 16 | 0x4d9804 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 17 | 0x4d9804 | (unique, 0x10000085, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 18 | 0x4d9804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x52, 8) | inferred |
| 19 | 0x4d9804 | (unique, 0x100000a6, 1) = cast((unique, 0x24900, 1)) | (unique, 0x100000a6, 1) | (unique, 0x24900, 1) | inferred |
| 20 | 0x4d9808 | if ((register, 0x108, 1)) goto (ram, 0x4d981c, 1) |  | (ram, 0x4d981c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4d9814 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 22 | 0x4d9814 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 23 | 0x4d9814 | (unique, 0x10000095, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 24 | 0x4d9814 | (register, 0x4040, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x51, 8)) | (register, 0x4040, 8) | (unique, 0x10000095, 8), (const, 0x51, 8) | inferred |
| 25 | 0x4d9818 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 26 | 0x4d9818 | if ((unique, 0x31500, 1)) goto (ram, 0x4d9820, 1) |  | (ram, 0x4d9820, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4d981c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4d9824 | *((register, 0x4040, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3, 1) | exact |
| 29 | 0x4d9828 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d97dc\n0x4d9808"]
    BB1["Block 1\n0x4d980c\n0x4d9818"]
    BB2["Block 2\n0x4d9820\n0x4d9828"]
    BB3["Block 3\n0x4d981c\n0x4d981c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d97dc | 0x4d9808 | 0 | 2 |
| 1 | 0x4d980c | 0x4d9818 | 1 | 2 |
| 2 | 0x4d9820 | 0x4d9828 | 1 | 0 |
| 3 | 0x4d981c | 0x4d981c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d97dc\n0x4d980b"]
    BB1["Block 1\n0x4d980c\n0x4d981b"]
    BB2["Block 2\n0x4d981c\n0x4d981f"]
    BB3["Block 3\n0x4d9820\n0x4d982b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d97dc | 0x4d980b | 12 |
| 1 | 0x4d980c | 0x4d981b | 4 |
| 2 | 0x4d981c | 0x4d981f | 1 |
| 3 | 0x4d9820 | 0x4d982b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateGarage["ActivateGarage"]
    ActivateGarage_caller["ActivateGarage"]
    ActivateGarage_caller --> ActivateGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivateGarage` | `CGarages` | `0x328aa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945600` | — | — | DATA | No | Yes |
| `0x328aac` | CGarages::ActivateGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872060` | — | — | INDIRECTION | No | Yes |
| `0x8b6248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::ActivateGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

