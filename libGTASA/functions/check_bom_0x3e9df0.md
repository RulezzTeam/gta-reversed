# Function: `check_bom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9df0` |
| **Signature** | `int check_bom(uchar * * source, size_t * len)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e9df0` .. `0x3e9e77` |

## Function Metadata

**Comment:**

id3.c:872
DWARF DIE: 1f8c0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9df0
 * Signature: int check_bom(uchar * * source, size_t * len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: check_bom @ 0x3e9df0 | (global)
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: size_t * | size_t
 */

/* id3.c:872
   DWARF DIE: 1f8c0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int check_bom(uchar **source,size_t *len)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;
  
                    /* Unresolved local var: int further_bom@[???]
                       Unresolved local var: int this_bom@[???] */
  if (*len < 2) {
LAB_003e9e68:
    iVar2 = 0;
  }
  else {
    puVar3 = *source;
    if (*puVar3 == 0xff) {
      if (puVar3[1] != 0xfe) goto LAB_003e9e68;
      iVar2 = -1;
    }
    else {
      if ((*puVar3 != 0xfe) || (puVar3[1] != 0xff)) goto LAB_003e9e68;
      iVar2 = 1;
    }
    *source = puVar3 + 2;
    *len = *len - 2;
    iVar1 = check_bom(source,len);
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x3e9e00` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 2 | `0x3e9e04` | **CBRANCH** | `` | `(ram, 0x3e9e68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3e9e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x3e9e0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x3e9e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 6 | `0x3e9e14` | **CBRANCH** | `` | `(ram, 0x3e9e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3e9e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| 8 | `0x3e9e1c` | **CBRANCH** | `` | `(ram, 0x3e9e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3e9e20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3e9e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3e9e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3e9e28` | **CBRANCH** | `` | `(ram, 0x3e9e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3e9e2c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x3e9e30` | **BRANCH** | `` | `(ram, 0x3e9e44, 1)` | Unconditional jump to target address |
| 15 | `0x3e9e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3e9e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3e9e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3e9e3c` | **CBRANCH** | `` | `(ram, 0x3e9e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e9e40` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x3e9e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e9e44` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3e9e48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 23 | `0x3e9e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 24 | `0x3e9e50` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 25 | `0x3e9e54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x3e9e58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e9df0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x3e9e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3e9e60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3e9e60` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 30 | `0x3e9e60` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 31 | `0x3e9e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x3e9e68` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x3e9e6c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000002a, 4), (unique, 0x1000002e...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3e9e74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x3e9e74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000026, 4) | ? | — | 240 | 253 | 13 |
| iVar2 | (unique, 0x1000002a, 4) | ? | — | 240 | 254 | 14 |
| iVar2 | (unique, 0x1000002e, 4) | ? | — | 240 | 255 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 200 | 240 | 40 |
| iVar2 | (register, 0x4098, 4) | ? | — | 244 | 254 | 10 |
| iVar2 | (register, 0x4098, 4) | ? | — | 242 | 244 | 2 |
| iVar2 | (register, 0x4098, 4) | ? | — | 243 | 244 | 1 |
| puVar3 | (register, 0x4040, 8) | ? | — | 31 | 119 | 88 |
| iVar1 | (register, 0x4000, 4) | ? | — | 90 | 255 | 165 |
| source | (register, 0x4000, 8) | ? | — | 31 | 90 | 59 |
| len | (register, 0x4008, 8) | ? | — | 17 | 90 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | uchar * * | 1 |
| len | size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x3e9e6c | COPY@0x3e9e74 |
| iVar2 | (register, 0x4098, 4) | 0x3e9e44 | COPY@0x3e9e60 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9df0 | — |
| block_1 | BlockNode | B1 | 0x3e9e08 | — |
| block_2 | BlockNode | B2 | 0x3e9e34 | — |
| block_3 | BlockNode | B3 | 0x3e9e40 | — |
| block_4 | BlockNode | B4 | 0x3e9e18 | — |
| block_5 | BlockNode | B5 | 0x3e9e20 | — |
| block_6 | BlockNode | B6 | 0x3e9e68 | — |
| block_7 | BlockNode | B7 | 0x3e9e2c | — |
| block_8 | BlockNode | B8 | 0x3e9e44 | — |
| block_9 | BlockNode | B9 | 0x3e9e60 | — |
| block_10 | BlockNode | B10 | 0x3e9e6c | — |
| stmt_0 | StmtNode | load | 0x3e9dfc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e9e00 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3e9e04 | 2 |
| expr_5 | ExprNode | None (ram, 0x3e9e68, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3e9e08 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e9e0c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e9e10 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3e9e14 | 6 |
| expr_13 | ExprNode | None (ram, 0x3e9e34, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e9e18 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3e9e1c | 8 |
| expr_17 | ExprNode | None (ram, 0x3e9e68, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e9e20 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3e9e20 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e9e24 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3e9e28 | 12 |
| expr_25 | ExprNode | None (ram, 0x3e9e68, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9e2c | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3e9e30 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e9e44, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9e34 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e9e34 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9e38 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3e9e3c | 18 |
| expr_37 | ExprNode | None (ram, 0x3e9e68, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9e40 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9e44 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e9e44 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3e9e48 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3e9e4c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e9e50 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3e9e54 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3e9e58 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3e9df0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9e5c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3e9e60 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9e60 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4098, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9e60 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002e, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e9e68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e9e68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000026, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e9e6c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x10000026, 4), (unique, 0x1000002a, 4), (uniq... | — | — |
| stmt_68 | StmtNode | return | 0x3e9e74 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9e74 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x3e9e00 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 2 | 0x3e9e04 | if ((register, 0x105, 1)) goto (ram, 0x3e9e68, 1) |  | (ram, 0x3e9e68, 1), (register, 0x105, 1) | inferred |
| 3 | 0x3e9e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x3e9e0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x3e9e10 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 6 | 0x3e9e14 | if ((register, 0x108, 1)) goto (ram, 0x3e9e34, 1) |  | (ram, 0x3e9e34, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3e9e18 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 8 | 0x3e9e1c | if ((register, 0x108, 1)) goto (ram, 0x3e9e68, 1) |  | (ram, 0x3e9e68, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3e9e20 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3e9e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3e9e24 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 12 | 0x3e9e28 | if ((register, 0x108, 1)) goto (ram, 0x3e9e68, 1) |  | (ram, 0x3e9e68, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3e9e2c | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x3e9e30 | branch((ram, 0x3e9e44, 1)) |  | (ram, 0x3e9e44, 1) | inferred |
| 15 | 0x3e9e34 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3e9e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3e9e38 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 18 | 0x3e9e3c | if ((register, 0x108, 1)) goto (ram, 0x3e9e68, 1) |  | (ram, 0x3e9e68, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3e9e40 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x3e9e44 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3e9e44 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 22 | 0x3e9e48 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 23 | 0x3e9e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 24 | 0x3e9e50 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 25 | 0x3e9e54 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 26 | 0x3e9e58 | (register, 0x4000, 4) = (ram, 0x3e9df0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3e9df0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x3e9e5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3e9e60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3e9e60 | (unique, 0x1000002a, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000002a, 4) | (register, 0x4098, 4) | inferred |
| 30 | 0x3e9e60 | (unique, 0x1000002e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000002e, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x3e9e68 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x3e9e68 | (unique, 0x10000026, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000026, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x3e9e6c | (register, 0x4000, 4) = phi((unique, 0x10000026, 4), (unique, 0x1000002a, 4), (unique, 0x1000002e, 4)) | (register, 0x4000, 4) | (unique, 0x10000026, 4), (unique, 0x1000002a, 4), (unique, 0x100000... | inferred |
| 34 | 0x3e9e74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x3e9e74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9df0\n0x3e9e04"]
    BB1["Block 1\n0x3e9e08\n0x3e9e14"]
    BB2["Block 2\n0x3e9e34\n0x3e9e3c"]
    BB3["Block 3\n0x3e9e40\n0x3e9e40"]
    BB4["Block 4\n0x3e9e18\n0x3e9e1c"]
    BB5["Block 5\n0x3e9e20\n0x3e9e28"]
    BB6["Block 6\n0x3e9e68\n0x3e9e68"]
    BB7["Block 7\n0x3e9e2c\n0x3e9e30"]
    BB8["Block 8\n0x3e9e44\n0x3e9e60"]
    BB9["Block 9\n0x3e9e60\n0x3e9e60"]
    BB10["Block 10\n0x3e9e6c\n0x3e9e74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9df0 | 0x3e9e04 | 0 | 2 |
| 1 | 0x3e9e08 | 0x3e9e14 | 1 | 2 |
| 2 | 0x3e9e34 | 0x3e9e3c | 1 | 2 |
| 3 | 0x3e9e40 | 0x3e9e40 | 1 | 1 |
| 4 | 0x3e9e18 | 0x3e9e1c | 1 | 2 |
| 5 | 0x3e9e20 | 0x3e9e28 | 1 | 2 |
| 6 | 0x3e9e68 | 0x3e9e68 | 4 | 1 |
| 7 | 0x3e9e2c | 0x3e9e30 | 1 | 1 |
| 8 | 0x3e9e44 | 0x3e9e60 | 2 | 2 |
| 9 | 0x3e9e60 | 0x3e9e60 | 1 | 1 |
| 10 | 0x3e9e6c | 0x3e9e74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9df0\n0x3e9e07"]
    BB1["Block 1\n0x3e9e08\n0x3e9e17"]
    BB2["Block 2\n0x3e9e18\n0x3e9e1f"]
    BB3["Block 3\n0x3e9e20\n0x3e9e2b"]
    BB4["Block 4\n0x3e9e2c\n0x3e9e33"]
    BB5["Block 5\n0x3e9e34\n0x3e9e3f"]
    BB6["Block 6\n0x3e9e40\n0x3e9e43"]
    BB7["Block 7\n0x3e9e44\n0x3e9e67"]
    BB8["Block 8\n0x3e9e68\n0x3e9e6b"]
    BB9["Block 9\n0x3e9e6c\n0x3e9e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9df0 | 0x3e9e07 | 6 |
| 1 | 0x3e9e08 | 0x3e9e17 | 4 |
| 2 | 0x3e9e18 | 0x3e9e1f | 2 |
| 3 | 0x3e9e20 | 0x3e9e2b | 3 |
| 4 | 0x3e9e2c | 0x3e9e33 | 2 |
| 5 | 0x3e9e34 | 0x3e9e3f | 3 |
| 6 | 0x3e9e40 | 0x3e9e43 | 1 |
| 7 | 0x3e9e44 | 0x3e9e67 | 9 |
| 8 | 0x3e9e68 | 0x3e9e6b | 1 |
| 9 | 0x3e9e6c | 0x3e9e77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 5 | 7 |
| 1 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | uchar * * |
| parameter | len | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3e9df0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    check_bom["check_bom"]
    check_bom_caller["check_bom"]
    check_bom_caller --> check_bom
    convert_utf16bom_caller["convert_utf16bom"]
    convert_utf16bom_caller --> check_bom
    check_bom_callee["check_bom"]
    check_bom -->|"call"| check_bom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `check_bom` | `—` | `0x3e9df0` |
| `convert_utf16bom` | `—` | `0x3e9a74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `check_bom` | `—` | `0x3e9df0` | `0x3e9e58` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfb8` | — | — | INDIRECTION | No | Yes |
| `0x89ca88` | — | — | DATA | No | Yes |
| `0x3e9aa4` | convert_utf16bom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9e58` | check_bom | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | check_bom | — | WRITE | Yes | Yes |
